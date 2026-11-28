/*
 * XREFs of ??$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@VoiceDownloadTelemetry@@SAXAEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Z @ 0x180055598
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180055EA0 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18005653C (-Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 */

char __fastcall VoiceDownloadTelemetry::NetworkConnectivityStatus<enum Windows::Networking::Connectivity::NetworkConnectivityLevel &>(
        int *a1)
{
  const struct _TlgProvider_t *v2; // rax
  const struct _TlgProvider_t *v3; // r10
  int v4; // ecx
  int v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v2 = VoiceDownloadTraceLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v4 = *a1;
      v11 = 0;
      v14 = 0;
      v9 = &v6;
      v6 = v4;
      v12 = &v7;
      v10 = 4;
      v7 = 0x1000000LL;
      v13 = 8;
      LOBYTE(v2) = TlgWrite(v3, &unk_1802DD9F3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
