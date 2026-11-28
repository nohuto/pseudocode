/*
 * XREFs of ?SetDesktopSwitchRegistryKeyValue@OOBEHealthTracker@details@Health@OOBE@@SAXXZ @ 0x140068544
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028E24 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400494A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14005BA7C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void OOBE::Health::details::OOBEHealthTracker::SetDesktopSwitchRegistryKeyValue(void)
{
  unsigned __int32 v0; // eax
  __int64 v1; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\DesktopSwitchForOOBEHealth",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          &hKey,
          0LL) )
  {
    v0 = RegSetValueExW(hKey, L"AnyoneReadDesktopSwitch", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v0 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x48E, v1, (const char *)v0);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
