/*
 * XREFs of IsDeveloperModeEnabled @ 0x180012D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180012E60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@details@wil@@QEAAX_NW.c)
 *     KIsDeveloperModeEnabled @ 0x180012EEC (KIsDeveloperModeEnabled.c)
 *     ?IsLockdownSKU@@YAJPEAH@Z @ 0x1800131B8 (-IsLockdownSKU@@YAJPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     GetPersistedRegistryValueW @ 0x18006F460 (GetPersistedRegistryValueW.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011815C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW.c)
 *     IsDeveloperModePolicyApplied @ 0x1801181F0 (IsDeveloperModePolicyApplied.c)
 */

signed int __fastcall IsDeveloperModeEnabled(int *a1, __int64 a2)
{
  int v3; // esi
  BOOL v4; // edi
  int v5; // eax
  signed int v6; // ebx
  NTSTATUS v7; // eax
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // rdx
  __int64 v11; // rdx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v13; // rdx
  int v14; // eax
  int PersistedRegistryValueW; // eax
  HKEY hKey; // [rsp+40h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+48h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-18h] BYREF
  char v19; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  char v21; // [rsp+A0h] [rbp+38h] BYREF
  int v22; // [rsp+A8h] [rbp+40h] BYREF
  int v23; // [rsp+B0h] [rbp+48h] BYREF
  int v24; // [rsp+B8h] [rbp+50h] BYREF

  if ( !a1 )
    return -2147467261;
  v3 = 1;
  v21 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WldpDeveloperMode>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetImpl'::`2'::impl,
    a2);
  v22 = 0;
  v23 = 0;
  v4 = 0;
  hKey = 0LL;
  v24 = 0;
  v5 = IsLockdownSKU(&v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 49LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v5);
LABEL_23:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    goto LABEL_24;
  }
  if ( !v22 && !RtlIsStateSeparationEnabled() )
    goto LABEL_5;
  if ( RtlIsStateSeparationEnabled() )
  {
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WCOSDeveloperMode>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetImpl'::`2'::impl,
      v11);
  }
  v5 = IsDeveloperModePolicyApplied(&v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 68LL;
    goto LABEL_22;
  }
  if ( v23 )
  {
LABEL_5:
    v4 = 1;
LABEL_6:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    goto LABEL_7;
  }
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v18 = 0LL;
  v19 = 1;
  p_hKey = &hKey;
  v13 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  if ( !IsStateSeparationEnabled )
    v13 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  v14 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v13, (__int64)&v18, 0LL);
  v6 = v14;
  if ( v14 > 0 )
    v6 = (unsigned __int16)v14 | 0x80070000;
  if ( v19 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      v18);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024894 )
    goto LABEL_23;
  if ( RtlIsStateSeparationEnabled() && v6 == -2147024894 )
  {
    PersistedRegistryValueW = GetPersistedRegistryValueW(
                                L"AppModelUnlock",
                                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                                L"AllowDevelopmentWithoutDevLicense",
                                16LL,
                                0LL,
                                &v24,
                                4,
                                0LL);
    v6 = PersistedRegistryValueW;
    if ( PersistedRegistryValueW > 0 )
      v6 = (unsigned __int16)PersistedRegistryValueW | 0x80070000;
    if ( v6 < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      if ( v6 == -2147024894 )
        goto LABEL_7;
      goto LABEL_24;
    }
    if ( !v24 )
      goto LABEL_6;
    v6 = 0;
  }
  v4 = v6 >= 0;
  if ( hKey )
    RegCloseKey(hKey);
  v6 = 0;
LABEL_24:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v6);
    return v6;
  }
LABEL_7:
  v7 = KIsDeveloperModeEnabled(&v21);
  result = RtlNtStatusToDosError(v7);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    if ( !v21 || !v4 )
      v3 = 0;
    *a1 = v3;
  }
  return result;
}
