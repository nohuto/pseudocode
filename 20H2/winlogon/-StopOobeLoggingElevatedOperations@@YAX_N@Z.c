/*
 * XREFs of ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x1400870B8
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D3C (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14002B114 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     _alloca_probe @ 0x14003D990 (_alloca_probe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400754EC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x140075524 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140082E08 (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400863D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x140086460 (OOBE--CompleteTime--SetAsCurrentTime.c)
 */

void __fastcall StopOobeLoggingElevatedOperations(char a1)
{
  ULONG v2; // eax
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  char v5; // cl
  __int64 v6; // r8
  int v7; // eax
  HKEY hKey[5]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v9; // [rsp+58h] [rbp-A8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  memset_0(&Properties, 0, 0x107CuLL);
  Properties.Wnode.BufferSize = 4220;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2170;
  v2 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &Properties, 1u);
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x51,
      (__int64)"onecoreuap\\internal\\shell\\inc\\StopOobeLogging.h",
      (const char *)v2);
  hKey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
         0,
         0x2001Fu,
         hKey);
  if ( v3 )
  {
    v4 = 83LL;
LABEL_5:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v4,
      (__int64)"onecoreuap\\internal\\shell\\inc\\StopOobeLogging.h",
      (const char *)v3);
    goto LABEL_10;
  }
  v3 = RegDeleteValueW(hKey[0], L"Start");
  if ( v3 )
  {
    v4 = 84LL;
    goto LABEL_5;
  }
  if ( a1 )
  {
    hKey[1] = (HKEY)hKey;
    hKey[4] = 0LL;
    hKey[2] = (HKEY)retaddr;
    v9 = 86;
    hKey[3] = (HKEY)"onecoreuap\\internal\\shell\\inc\\StopOobeLogging.h";
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload>::GetImpl'::`2'::impl,
      0,
      v6);
  }
LABEL_10:
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<26,bool>(v5);
  v7 = OOBE::CompleteTime::SetAsCurrentTime();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecoreuap\\internal\\shell\\inc\\StopOobeLogging.h",
      (const char *)(unsigned int)v7);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
