/*
 * XREFs of ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x180162E58
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18016433C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::CDRomRemove<unsigned short const * &>(LPCWSTR *a1)
{
  _DWORD **v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (_DWORD **)wil::details::static_lazy<FileExplorerLogging>::get(
                    (__int64)a1,
                    (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( *v2[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
    LODWORD(v2) = TlgWrite(v3, &unk_18056E854, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
