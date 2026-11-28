/*
 * XREFs of ??_GCRecycleBinEnumMgr@@AAEPAXI@Z @ 0x69B982D1
 * Callers:
 *     ?Release@CRecycleBinEnumMgr@@UAGKXZ @ 0x69B98BF0 (-Release@CRecycleBinEnumMgr@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRecycleBinEnumMgr *__thiscall CRecycleBinEnumMgr::`scalar deleting destructor'(
        CRecycleBinEnumMgr *this,
        unsigned int a2)
{
  CRecycleBinManager *v4; // [esp-4h] [ebp-18h]

  *(_DWORD *)this = &CRecycleBinEnumMgr::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  v4 = (CRecycleBinManager *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 4) = 0;
  CRecycleBinManager::Release(v4);
  operator delete(this);
  return this;
}
