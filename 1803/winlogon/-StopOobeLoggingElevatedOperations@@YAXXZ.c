/*
 * XREFs of ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x1400054AC
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400511F0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x140004858 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _alloca_probe @ 0x140006180 (_alloca_probe.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001ECE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x14001ED4C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14004E990 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 */

void StopOobeLoggingElevatedOperations(void)
{
  ULONG v0; // eax
  HKEY *phkResult; // rax
  unsigned __int32 v2; // eax
  __int64 v3; // rdx
  HKEY hKey[2]; // [rsp+30h] [rbp-10A8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10D8h] [rbp+0h]

  memset_0(&Properties, 0, 0x107CuLL);
  Properties.Wnode.BufferSize = 4220;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2170;
  v0 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &Properties, 1u);
  if ( v0 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x1C,
      (__int64)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)v0);
  hKey[0] = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
         0,
         0x20006u,
         phkResult);
  if ( v2 )
  {
    v3 = 30LL;
LABEL_7:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v3,
      (__int64)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)v2);
    goto LABEL_8;
  }
  v2 = RegDeleteValueW(hKey[0], L"Start");
  if ( v2 )
  {
    v3 = 32LL;
    goto LABEL_7;
  }
LABEL_8:
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<24,bool>();
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hKey);
}
