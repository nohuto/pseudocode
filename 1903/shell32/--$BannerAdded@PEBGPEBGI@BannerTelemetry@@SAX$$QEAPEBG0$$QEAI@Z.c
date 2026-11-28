/*
 * XREFs of ??$BannerAdded@PEBGPEBGI@BannerTelemetry@@SAX$$QEAPEBG0$$QEAI@Z @ 0x180551DC0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x180099C40 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x18009A45C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

char __fastcall BannerTelemetry::BannerAdded<unsigned short const *,unsigned short const *,unsigned int>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        __int64 a3)
{
  TraceLoggingHProvider *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v6 = (TraceLoggingHProvider *)wil::details::static_lazy<BannerLogging>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v6[1], 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      v14 = 0;
      v12 = a3;
      v13 = 4;
      LOBYTE(v6) = TlgWrite(v7, &unk_1805F40B8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
