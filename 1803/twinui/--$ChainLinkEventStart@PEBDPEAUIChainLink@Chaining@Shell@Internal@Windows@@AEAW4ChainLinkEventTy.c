/*
 * XREFs of ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x18023A890
 * Callers:
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802414FC (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAAPEAVChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18024C068 (-get@-$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAAPEA.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
        LPCSTR *a1,
        _QWORD *a2,
        int *a3)
{
  __int64 v6; // rax
  TraceLoggingHProvider v7; // r10
  int v9; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp+17h] BYREF
  _QWORD *v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+90h] [rbp+2Fh]
  int v15; // [rsp+94h] [rbp+33h]
  int *v16; // [rsp+98h] [rbp+37h]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]

  v10[1] = -2LL;
  v6 = wil::details::static_lazy<Windows::Internal::Shell::Chaining::ChainLinkTraceLogging>::get(
         a1,
         lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v6 + 8) > 5u )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
    v10[0] = *a2;
    v13 = v10;
    v14 = 8;
    v15 = 0;
    v9 = *a3;
    v16 = &v9;
    v17 = 4;
    v18 = 0;
    LODWORD(v6) = TlgWrite(v7, &unk_18048F842, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v6;
}
