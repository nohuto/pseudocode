/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014695C
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCC8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180195E4C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180146A58 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180146AD4 (-IsActiveXblDevice@XblAuthConfig@@SA_NXZ.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180146B50 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180146D58 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  std::_Mutex_base *v2; // rdi
  bool IsActiveXblDevice; // al
  int Sandbox; // eax
  int DeviceId; // eax
  void *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wchar_t *v8; // [rsp+30h] [rbp+8h] BYREF
  wchar_t *v9; // [rsp+38h] [rbp+10h] BYREF
  char *v10; // [rsp+40h] [rbp+18h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6632);
  v10 = (char *)this + 6632;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6632));
  IsActiveXblDevice = XblAuthConfig::IsActiveXblDevice();
  *((_BYTE *)this + 6712) = IsActiveXblDevice;
  if ( IsActiveXblDevice )
  {
    v9 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox(&v9);
    if ( Sandbox < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    else
      std::wstring::assign((void **)this + 844, v9);
    v8 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId(&v8);
    if ( DeviceId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    else
      std::wstring::assign((void **)this + 840, v8);
    if ( v8 )
      wil::details::FreeProcessHeap((wil::details *)v8, v6);
    if ( v9 )
      wil::details::FreeProcessHeap((wil::details *)v9, v6);
  }
  std::_Mutex_base::unlock(v2);
}
