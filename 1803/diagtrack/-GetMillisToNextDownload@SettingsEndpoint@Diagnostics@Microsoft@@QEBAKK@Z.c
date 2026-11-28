/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180093298
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093490 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093570 (-GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093650 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18009D0B8 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18009C850 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        unsigned int a2)
{
  unsigned int v2; // eax
  bool v3; // zf
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned int v7; // r10d
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v17; // [rsp+30h] [rbp-49h] BYREF
  int v18; // [rsp+34h] [rbp-45h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+98h] [rbp+1Fh]
  int v27; // [rsp+9Ch] [rbp+23h]
  unsigned int *v28; // [rsp+A0h] [rbp+27h]
  int v29; // [rsp+A8h] [rbp+2Fh]
  int v30; // [rsp+ACh] [rbp+33h]
  int *v31; // [rsp+B0h] [rbp+37h]
  int v32; // [rsp+B8h] [rbp+3Fh]
  int v33; // [rsp+BCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = 0;
  v2 = a2;
  v3 = *((_BYTE *)this + 2) == 0;
  v20 = a2;
  if ( v3 )
  {
    LODWORD(v5) = -1;
    v17 = v2;
    if ( v2 == -1 )
      goto LABEL_14;
  }
  else
  {
    v2 = 0;
    v17 = 0;
  }
  if ( *((_BYTE *)this + 1) && !v2 )
    goto LABEL_12;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = *((unsigned int *)this + 4);
  SystemTimeAsFileTime = 0LL;
  if ( (int)ULongLongMult(v6, 0x23C34600uLL, (unsigned __int64 *)&SystemTimeAsFileTime) < 0 )
  {
    v8 = ULongLongMult(0x1EuLL, v7, (unsigned __int64 *)&SystemTimeAsFileTime);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        216LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
  }
  v21 = 0LL;
  v9 = ULongLongMult(v17, 0x2710uLL, &v21);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v11 = *(_QWORD *)&SystemTimeAsFileTime + v21 + *((_QWORD *)this + 3);
  if ( v10 < v11 )
    v5 = (v11 - v10) / 0x2710;
  else
LABEL_12:
    LODWORD(v5) = 0;
LABEL_14:
  v18 = v5;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
  {
    v12 = (const WCHAR *)((char *)this + 72);
    if ( *((_QWORD *)this + 12) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v12);
    v13 = (const WCHAR *)((char *)this + 104);
    if ( *((_QWORD *)this + 16) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v13);
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v28 = &v17;
    v25 = (int *)&v20;
    v31 = &v18;
    v26 = 4;
    v29 = 4;
    v32 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CB25, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v5) = v18;
  }
  return (unsigned int)v5;
}
