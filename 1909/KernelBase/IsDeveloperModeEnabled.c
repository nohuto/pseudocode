/*
 * XREFs of IsDeveloperModeEnabled @ 0x18005FAB0
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18001B8E0 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000A4A4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005FBB4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4Repo.c)
 *     KIsDeveloperModeEnabled @ 0x18005FE8C (KIsDeveloperModeEnabled.c)
 *     ?IsLockdownSKU@@YAJPEAH@Z @ 0x180060160 (-IsLockdownSKU@@YAJPEAH@Z.c)
 *     GetPersistedRegistryValueW @ 0x18006E130 (GetPersistedRegistryValueW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAA3C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4Repo.c)
 *     IsDeveloperModePolicyApplied @ 0x1800EAAA0 (IsDeveloperModePolicyApplied.c)
 */

signed int __fastcall IsDeveloperModeEnabled(int *a1)
{
  BOOL v2; // edi
  int v3; // eax
  int v4; // esi
  signed int v5; // ebx
  NTSTATUS v6; // eax
  signed int result; // eax
  bool v8; // sf
  __int64 v9; // rdx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  int PersistedRegistryValueW; // eax
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  HKEY *p_hKey; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  char v19; // [rsp+A0h] [rbp+40h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF
  int v21; // [rsp+B0h] [rbp+50h] BYREF
  int v22; // [rsp+B8h] [rbp+58h] BYREF

  if ( !a1 )
    return -2147467261;
  v19 = 0;
  wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::ReportUsageToService();
  v20 = 0;
  v21 = 0;
  v2 = 0;
  hKey = 0LL;
  v22 = 0;
  v3 = IsLockdownSKU(&v20);
  v4 = 1;
  v5 = v3;
  if ( v3 < 0 )
  {
    v9 = 49LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_26;
  }
  if ( !v20 && !RtlIsStateSeparationEnabled() )
    goto LABEL_5;
  if ( RtlIsStateSeparationEnabled() )
    wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::ReportUsageToService();
  v3 = IsDeveloperModePolicyApplied(&v21);
  v5 = v3;
  if ( v3 < 0 )
  {
    v9 = 68LL;
    goto LABEL_25;
  }
  if ( v21 )
  {
LABEL_5:
    v2 = 1;
    goto LABEL_6;
  }
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v16 = 0LL;
  v17 = 1;
  p_hKey = &hKey;
  v11 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  if ( !IsStateSeparationEnabled )
    v11 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v11, 0, 0x20019u, &v16, 0LL);
  v5 = v12;
  if ( v12 > 0 )
    v5 = (unsigned __int16)v12 | 0x80070000;
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      (HKEY)v16);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024894 )
    goto LABEL_26;
  if ( !RtlIsStateSeparationEnabled() || v5 != -2147024894 )
    goto LABEL_17;
  PersistedRegistryValueW = GetPersistedRegistryValueW(
                              L"AppModelUnlock",
                              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                              L"AllowDevelopmentWithoutDevLicense",
                              16LL,
                              0LL,
                              &v22,
                              4,
                              0LL);
  v5 = PersistedRegistryValueW;
  if ( PersistedRegistryValueW > 0 )
    v5 = (unsigned __int16)PersistedRegistryValueW | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( !v22 )
      goto LABEL_6;
    v5 = 0;
LABEL_17:
    v2 = v5 >= 0;
    if ( hKey )
      RegCloseKey(hKey);
    v5 = 0;
LABEL_20:
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
        (const char *)(unsigned int)v5);
      return v5;
    }
    goto LABEL_8;
  }
  if ( v5 != -2147024894 )
  {
LABEL_26:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_20;
  }
LABEL_6:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_8:
  v6 = KIsDeveloperModeEnabled(&v19);
  result = RtlNtStatusToDosError(v6);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
    if ( !v19 || !v2 )
      v4 = 0;
    *a1 = v4;
  }
  return result;
}
