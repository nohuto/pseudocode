/*
 * XREFs of ?Notify@CExplorerBrowser@@UEAAJPEAUIShellView@@K@Z @ 0x18024CE70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::Notify(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
