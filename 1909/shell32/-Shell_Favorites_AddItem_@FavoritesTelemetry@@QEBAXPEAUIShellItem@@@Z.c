/*
 * XREFs of ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1802C4890
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802C5328 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C4FB8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C7F04 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_AddItem_(FavoritesTelemetry *this, IUnknown *punk)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pwsz[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v5 = wil::details::static_lazy<FileExplorerLogging>::get(
           v4,
           (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v5[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v5[1], 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
        TlgWrite(v6, &unk_1805EDE4A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
