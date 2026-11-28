/*
 * XREFs of ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180113A6C
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025DAE8 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004CB38 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall DefaultAssocTelemetry::EnumeratingEdgeProtocolAssociation<unsigned short const * const &>(LPCWSTR *a1)
{
  const struct _TlgProvider_t *v2; // rax
  TraceLoggingHProvider v3; // r10
  __int64 v5; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  v2 = DefaultAssocLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, *a1);
      v10 = 0;
      v8 = &v5;
      v5 = 0x1000000LL;
      v9 = 8;
      LOBYTE(v2) = TlgWrite(v3, &unk_1805ED3B0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
