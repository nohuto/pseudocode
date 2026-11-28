/*
 * XREFs of ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801E922C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                   a1,
                   _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_1806139BB,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
