/*
 * XREFs of ?_IsHostedInFrame@CDefView@@AEAAHXZ @ 0x1801DA464
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801CBAA0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsHostedInFrame(IUnknown **this)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(this[69], &IID_IShellBrowser, &GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v4) >= 0 )
    {
      v1 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
