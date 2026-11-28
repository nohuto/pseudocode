/*
 * XREFs of ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801D10D8
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CDefView::_AddCopyHook(CDefView *this)
{
  struct _DSA *v2; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( g_hdsaDefViewCopyHook || (v2 = g_pfn_DSA_Create(16, 4), (g_hdsaDefViewCopyHook = v2) != 0LL) )
  {
    pitem[0] = *((_QWORD *)this + 79);
    pitem[1] = this;
    if ( DSA_InsertItem(v2, 0x7FFFFFFF, pitem) != -1 )
      _InterlockedIncrement((volatile signed __int32 *)this + 113);
  }
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
}
