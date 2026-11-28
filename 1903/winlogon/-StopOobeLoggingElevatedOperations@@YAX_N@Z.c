/*
 * XREFs of ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x140039414
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028458 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?CopyOobeDataForTelemetryUpload@details@@YAJPEAUHKEY__@@@Z @ 0x140038F34 (-CopyOobeDataForTelemetryUpload@details@@YAJPEAUHKEY__@@@Z.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140058FC8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x140058FE8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14006DE38 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14006DE6C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140079D5C (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x14007CBF8 (OOBE--CompleteTime--SetAsCurrentTime.c)
 */

void __fastcall StopOobeLoggingElevatedOperations(char a1)
{
  ULONG v2; // eax
  HKEY *v3; // rax
  unsigned __int32 v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-10B8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-10B8h]
  HKEY hKey[2]; // [rsp+30h] [rbp-10A8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10D8h] [rbp+0h]

  memset_0(&Properties, 0, 0x107CuLL);
  Properties.Wnode.BufferSize = 4220;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2170;
  v2 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &Properties, 1u);
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x50,
      (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)v2,
      phkResult);
  hKey[0] = 0LL;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
         0,
         0x2001Fu,
         v3);
  if ( v4 )
  {
    v5 = 82LL;
LABEL_5:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v5,
      (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)v4,
      phkResulta);
    goto LABEL_11;
  }
  v4 = RegDeleteValueW(hKey[0], L"Start");
  if ( v4 )
  {
    v5 = 83LL;
    goto LABEL_5;
  }
  if ( a1 )
  {
    v6 = details::CopyOobeDataForTelemetryUpload(hKey[0]);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57,
        (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
        (const char *)(unsigned int)v6,
        phkResulta);
  }
LABEL_11:
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<26,bool>();
  v7 = OOBE::CompleteTime::SetAsCurrentTime();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)(unsigned int)v7,
      phkResulta);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(hKey);
}
