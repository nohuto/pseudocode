/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E138
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009191C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003BBC0 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18005C054 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18005C164 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x18005CCF8 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x18005D6F4 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  char v5; // al
  int Sandbox; // eax
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  unsigned int v9; // r8d
  unsigned __int64 v10; // r8
  signed int DeviceId; // eax
  wil::details *v12; // rbx
  void *v13; // rdx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  wchar_t *v16; // [rsp+70h] [rbp+38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+40h] BYREF
  __int64 pvData; // [rsp+80h] [rbp+48h] BYREF
  char *v19; // [rsp+88h] [rbp+50h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6528);
  v19 = (char *)this + 6528;
  v3 = _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6528));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( !IsWindowsVersionOrGreater() )
    goto LABEL_8;
  if ( (unsigned int)XblaIsConsole(v4) )
  {
    v5 = 1;
    goto LABEL_9;
  }
  pvData = 0LL;
  if ( XblAuthConfig::ReadLastActiveUserTime(&pvData) < 0
    || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
        v16 = (wchar_t *)SystemTimeAsFileTime,
        v5 = 1,
        pvData <= *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
  {
LABEL_8:
    v5 = 0;
  }
LABEL_9:
  *((_BYTE *)this + 6608) = v5;
  if ( v5 )
  {
    v16 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox(&v16);
    v7 = -1LL;
    if ( Sandbox >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v16[v10] );
      std::wstring::assign((char *)this + 6648, v16, v10);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        509LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    }
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((wchar_t **)&SystemTimeAsFileTime, v8, v9);
    v12 = (wil::details *)SystemTimeAsFileTime;
    if ( DeviceId >= 0 )
    {
      do
        ++v7;
      while ( *(_WORD *)(*(_QWORD *)&SystemTimeAsFileTime + 2 * v7) );
      std::wstring::assign((char *)this + 6616, *(const void **)&SystemTimeAsFileTime, v7);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        518LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v12 )
      wil::details::FreeProcessHeap(v12, v13);
    if ( v16 )
      wil::details::FreeProcessHeap((wil::details *)v16, v13);
  }
  v14 = _Mtx_unlock(v2);
  if ( v14 )
    std::_Throw_C_error(v14);
}
