/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800A4A08
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A4BFC (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A4CD4 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A4DAC (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800AFD84 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800AF344 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        unsigned int a2)
{
  bool v3; // zf
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned int v6; // r10d
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v16; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+34h] [rbp-45h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  unsigned int *v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]
  int *v30; // [rsp+B0h] [rbp+37h]
  int v31; // [rsp+B8h] [rbp+3Fh]
  int v32; // [rsp+BCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v17 = 0;
  v3 = *((_BYTE *)this + 2) == 0;
  v19 = a2;
  if ( v3 )
  {
    LODWORD(v4) = -1;
    v16 = a2;
    if ( a2 == -1 )
      goto LABEL_14;
  }
  else
  {
    a2 = 0;
    v16 = 0;
  }
  if ( *((_BYTE *)this + 1) && !a2 )
    goto LABEL_12;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = *((unsigned int *)this + 4);
  SystemTimeAsFileTime = 0LL;
  if ( (int)ULongLongMult(v5, 0x23C34600uLL, (unsigned __int64 *)&SystemTimeAsFileTime) < 0 )
  {
    v7 = ULongLongMult(0x1EuLL, v6, (unsigned __int64 *)&SystemTimeAsFileTime);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        216LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  v20 = 0LL;
  v8 = ULongLongMult(v16, 0x2710uLL, &v20);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v10 = *(_QWORD *)&SystemTimeAsFileTime + v20 + *((_QWORD *)this + 3);
  if ( v9 < v10 )
    v4 = (v10 - v9) / 0x2710;
  else
LABEL_12:
    LODWORD(v4) = 0;
LABEL_14:
  v17 = v4;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    v11 = (const WCHAR *)((char *)this + 72);
    if ( *((_QWORD *)this + 12) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
    v12 = (const WCHAR *)((char *)this + 104);
    if ( *((_QWORD *)this + 16) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v12);
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v27 = &v16;
    v30 = &v17;
    v24 = (int *)&v19;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB6E7, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v4) = v17;
  }
  return (unsigned int)v4;
}
