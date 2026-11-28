/*
 * XREFs of ??$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z @ 0x1803558E8
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x180356904 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18005BB78 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::OOBEUpgradeAppUserAssoc::UpgradeProgId<unsigned short const * &,unsigned short const * &>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  TraceLoggingHProvider *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-38h] BYREF

  v6 = (TraceLoggingHProvider *)wil::details::static_lazy<OpenWithLogging>::get(
                                  a1,
                                  (void (__cdecl *)())lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v6[1], 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a3);
      LOBYTE(v6) = TlgWrite(
                     v7,
                     &unk_180573F1B,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
