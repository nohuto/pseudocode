/*
 * XREFs of ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A8F20
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA2B4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::CDRomRemove<unsigned short const * &>(LPCWSTR *a1)
{
  _QWORD *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v2[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
    LODWORD(v2) = TlgWrite(v3, &unk_1805E96F5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
