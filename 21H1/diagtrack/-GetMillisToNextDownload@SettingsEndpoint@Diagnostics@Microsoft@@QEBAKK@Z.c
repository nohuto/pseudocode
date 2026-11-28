/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800E2358
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800E1F14 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E20F8 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E21D0 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E22A8 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000664C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180144614 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        unsigned __int64 this,
        unsigned int a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  const wchar_t *v9; // rax
  bool v10; // cf
  const wchar_t *v11; // rax
  int v12; // eax
  const wchar_t *v13; // [rsp+50h] [rbp-10h] BYREF
  const wchar_t *v14; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  v6 = this;
  if ( !*(_BYTE *)(this + 2) )
    v4 = a2;
  LODWORD(v7) = -1;
  if ( v4 != -1 )
  {
    if ( *(_BYTE *)(this + 1) && !v4 )
      goto LABEL_19;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    a4 = (unsigned __int64)SystemTimeAsFileTime;
    a3 = 600000000LL * *(unsigned int *)(v6 + 16);
    if ( !is_mul_ok(*(unsigned int *)(v6 + 16), 0x23C34600uLL) )
    {
      SystemTimeAsFileTime = (_FILETIME)-1LL;
      v12 = ULongLongMult(0x1EuLL, 0x23C34600uLL, (unsigned __int64 *)&SystemTimeAsFileTime);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
      a3 = (__int64)SystemTimeAsFileTime;
    }
    if ( !is_mul_ok(v4, 0x2710uLL) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070216LL);
      __debugbreak();
    }
    this = a3 + 10000LL * v4 + *(_QWORD *)(v6 + 24);
    if ( a4 >= this )
    {
LABEL_19:
      LODWORD(v7) = 0;
    }
    else
    {
      this -= a4;
      v7 = this / 0x2710;
    }
  }
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_180378218 & 0x200) != 0
    && (qword_180378220 & 0x200) == qword_180378220 )
  {
    v9 = (const wchar_t *)(v6 + 104);
    SystemTimeAsFileTime.dwLowDateTime = v7;
    v10 = *(_QWORD *)(v6 + 128) < 8uLL;
    v17 = v4;
    v18 = a2;
    if ( !v10 )
      v9 = *(const wchar_t **)v9;
    v13 = v9;
    v11 = (const wchar_t *)(v6 + 72);
    if ( *(_QWORD *)(v6 + 96) >= 8uLL )
      v11 = *(const wchar_t **)v11;
    v14 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      this,
      byte_180321123,
      a3,
      a4,
      &v14,
      &v13,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&SystemTimeAsFileTime);
  }
  return (unsigned int)v7;
}
