/*
 * XREFs of ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803FE044
 * Callers:
 *     ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FDD70 (-OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD560 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     LibraryAddLocationWithUI @ 0x1804D82F4 (LibraryAddLocationWithUI.c)
 */

void __fastcall CEmptyLibraryPage::_AddLocation(CEmptyLibraryPage *this, const struct _GUID *a2)
{
  IUnknown *v3; // rcx
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), a2, (void **)&punk) >= 0 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    phwnd = 0LL;
    IUnknown_GetWindow(v3, &phwnd);
    WinSqmSetDWORD(0LL, 6578LL, 0LL);
    LibraryAddLocationWithUI(phwnd, *((struct IUnknown **)this + 27), punk, 0LL, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
