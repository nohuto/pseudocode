/*
 * XREFs of ??$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH00AEA_N@Z @ 0x18007E5B8
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1800817A0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x180082CA8 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 */

char __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAStatusTelemetry<int &,int &,int &,bool &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  const struct _TlgProvider_t *v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  bool v10; // zf
  bool v12; // [rsp+38h] [rbp-29h] BYREF
  bool v13; // [rsp+39h] [rbp-28h] BYREF
  bool v14; // [rsp+3Ah] [rbp-27h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  bool *v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  bool *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  bool *v20; // [rsp+88h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  __int64 v22; // [rsp+98h] [rbp+37h]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]

  v8 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8, 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      v10 = *a1 == 0;
      v16 = &v12;
      v12 = !v10;
      v18 = &v13;
      v10 = *a2 == 0;
      v17 = 1LL;
      v13 = !v10;
      v19 = 1LL;
      v10 = *a3 == 0;
      v20 = &v14;
      v14 = !v10;
      v21 = 1LL;
      v22 = a4;
      v23 = 1LL;
      LOBYTE(v8) = TlgWrite(v9, &unk_1802E5219, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
