/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180344B04
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180346724 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800368C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18015F244 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     _lambda_8740b24a7badb046c54b40b487333407_::operator() @ 0x180343034 (_lambda_8740b24a7badb046c54b40b487333407_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803453D8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA-AW4wil.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x180346F1C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180351810 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetAllowedOverrideFolderParsingName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  int RestrictionAccessHKEYWorker; // ebx
  unsigned __int16 *v7; // rax
  void *v8; // [rsp+40h] [rbp-18h] BYREF
  char v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  const unsigned __int16 *v11; // [rsp+80h] [rbp+28h] BYREF
  const unsigned __int16 **v12; // [rsp+88h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+40h] BYREF

  v11 = a1;
  *a2 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetCachedFeatureEnabledState();
  LODWORD(v11) = 0;
  BYTE4(v11) = 3;
  LODWORD(v12) = 0;
  WORD2(v12) = WORD2(v11);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data,
    0x6182D3u,
    (const struct FEATURE_LOGGED_TRAITS *)&v12,
    1,
    3);
  if ( (unsigned int)GetSharedModeType() != 1 )
  {
    LODWORD(v11) = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_LOCAL_MACHINE,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       (const WCHAR *)L"HubMode",
                       256,
                       (int *)&v11);
    v4 = (int)v11;
    if ( BOOLWithREGSAM < 0 )
      v4 = 0;
    if ( !v4 )
    {
      LOBYTE(v11) = 0;
      v12 = &v11;
      lambda_8740b24a7badb046c54b40b487333407_::operator()(&v12);
      if ( !(_BYTE)v11 )
        return 2147942450LL;
    }
  }
  hKey = 0LL;
  v8 = 0LL;
  v9 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  0xFFFFFFFFLL,
                                  0xFFFFFFFFLL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                                  L"OverrideDefaultLocation",
                                  &v8);
  if ( v9 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      (HKEY)v8);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( hKey )
    {
      pv = 0LL;
      v8 = 0LL;
      v9 = 1;
      RestrictionAccessHKEYWorker = SHRegAllocData(hKey, 0LL, (const WCHAR *)L"OverrideDefaultLocation", 2u, &v8);
      if ( v9 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          v8);
      if ( RestrictionAccessHKEYWorker >= 0 )
      {
        v7 = (unsigned __int16 *)pv;
        pv = 0LL;
        *a2 = v7;
        RestrictionAccessHKEYWorker = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
          (const char *)(unsigned int)RestrictionAccessHKEYWorker);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      RestrictionAccessHKEYWorker = -2147024894;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
