/*
 * XREFs of ?OplockQuit@ChangeNotifyTelemetry@@SAXXZ @ 0x180257E04
 * Callers:
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall ChangeNotifyTelemetry::OplockQuit(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
      TlgWrite(v2, &unk_1805ED327, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
