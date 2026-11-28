/*
 * XREFs of ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18006C898
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18006C4D0 (IsDeveloperModeEnabled.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLockdownSKU@@YAJPEAH@Z @ 0x18006C928 (-IsLockdownSKU@@YAJPEAH@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800916E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800ED690 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA-.c)
 *     IsDeveloperModePolicyApplied @ 0x1800ED7E0 (IsDeveloperModePolicyApplied.c)
 */

__int64 __fastcall IsLockdownDeveloperModeEnabled(int *a1)
{
  int v2; // eax
  signed int v3; // ebx
  __int64 v5; // rdx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD cbData; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v17; // [rsp+90h] [rbp+30h] BYREF
  __int16 v18; // [rsp+94h] [rbp+34h]
  DWORD pulDeviceFamily; // [rsp+98h] [rbp+38h] BYREF
  int v20; // [rsp+A0h] [rbp+40h] BYREF
  __int16 v21; // [rsp+A4h] [rbp+44h]
  int Data; // [rsp+A8h] [rbp+48h] BYREF

  cbData = 4;
  *a1 = 0;
  v17 = 0;
  v20 = 0;
  hKey = 0LL;
  Data = 0;
  v2 = IsLockdownSKU(&v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 50LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( !v17 )
  {
    if ( pulDeviceFamily != 14 )
    {
LABEL_4:
      *a1 = 1;
LABEL_5:
      v3 = 0;
      goto LABEL_6;
    }
LABEL_14:
    if ( (`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCachedFeatureEnabledState();
    LOBYTE(v18) = 0;
    v20 = 0;
    v21 = v18;
    v17 = 0;
    wil::details::ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data,
      11165540LL,
      &v20,
      0LL);
    goto LABEL_4;
  }
  if ( pulDeviceFamily == 14 )
    goto LABEL_14;
  v2 = IsDeveloperModePolicyApplied(&v20);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 71LL;
    goto LABEL_10;
  }
  if ( v20 )
    goto LABEL_4;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v14 = 0LL;
  v15 = 1;
  p_hKey = &hKey;
  v7 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  if ( !IsStateSeparationEnabled )
    v7 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v7, 0, 0x20019u, &v14);
  v3 = v8;
  if ( v8 > 0 )
    v3 = (unsigned __int16)v8 | 0x80070000;
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      (HKEY)v14);
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024894 )
  {
    if ( !RtlIsStateSeparationEnabled() || v3 != -2147024894 )
    {
LABEL_37:
      if ( v3 < 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
    p_hKey = &hKey;
    v14 = 0LL;
    v15 = 1;
    v9 = RegOpenKeyExInternalW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
           0,
           0x20119u,
           &v14);
    v3 = v9;
    if ( v9 > 0 )
      v3 = (unsigned __int16)v9 | 0x80070000;
    if ( v15 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        (HKEY)v14);
    if ( v3 < 0 )
      goto LABEL_39;
    v10 = RegQueryValueExW(hKey, L"AllowDevelopmentWithoutDevLicense", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    v3 = v10;
    if ( v10 > 0 )
      v3 = (unsigned __int16)v10 | 0x80070000;
    if ( v3 < 0 )
    {
LABEL_39:
      if ( v3 == -2147024894 )
        goto LABEL_5;
    }
    else
    {
      v3 = 0;
      if ( Data )
        goto LABEL_37;
    }
  }
LABEL_6:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
