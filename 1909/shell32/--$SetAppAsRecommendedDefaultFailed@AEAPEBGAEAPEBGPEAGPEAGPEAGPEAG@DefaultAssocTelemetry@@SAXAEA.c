/*
 * XREFs of ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x180110C0C
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180110E38 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004CB38 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4,
        LPCWSTR *a5,
        LPCWSTR *a6)
{
  const struct _TlgProvider_t *v10; // rax
  TraceLoggingHProvider v11; // r10
  __int64 v13; // [rsp+30h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 *v21; // [rsp+C0h] [rbp-9h]
  int v22; // [rsp+C8h] [rbp-1h]
  int v23; // [rsp+CCh] [rbp+3h]

  v10 = DefaultAssocLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v10, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *a5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, *a6);
      v23 = 0;
      v21 = &v13;
      v13 = 0x1000000LL;
      v22 = 8;
      LOBYTE(v10) = TlgWrite(v11, &unk_1805E78AD, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
