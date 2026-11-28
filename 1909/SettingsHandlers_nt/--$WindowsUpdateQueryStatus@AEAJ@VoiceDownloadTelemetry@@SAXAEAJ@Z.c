/*
 * XREFs of ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z @ 0x180057E68
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x18005A2E0 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18005653C (-Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 */

char __fastcall VoiceDownloadTelemetry::WindowsUpdateQueryStatus<long &>(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v2 = VoiceDownloadTraceLogging::Provider(a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v12 = 0;
      v8 = 4;
      v10 = &v5;
      v7 = a1;
      v5 = 0x1000000LL;
      v11 = 8;
      LOBYTE(v2) = TlgWrite(v3, &unk_1802DDC57, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
