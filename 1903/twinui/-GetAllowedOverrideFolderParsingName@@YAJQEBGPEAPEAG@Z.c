/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180345984
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803475A4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18015FDB4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     _lambda_8740b24a7badb046c54b40b487333407_::operator() @ 0x180343EC4 (_lambda_8740b24a7badb046c54b40b487333407_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180346258 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA-AW4wil.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x180347D9C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180352680 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetAllowedOverrideFolderParsingName(const wchar_t *overrideParsingName, wchar_t **parsingNameKey)
{
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  HRESULT RestrictionAccessHKEYWorker; // ebx
  wchar_t *m_ptr; // rax
  HKEY__ *restrictionKey; // [rsp+40h] [rbp-18h] BYREF
  char v9; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+20h]
  const wchar_t *data; // [rsp+80h] [rbp+28h] BYREF
  const wchar_t **traits; // [rsp+88h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > parsingNameFromRegistry; // [rsp+90h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > overrideKey; // [rsp+98h] [rbp+40h] BYREF

  data = overrideParsingName;
  *parsingNameKey = 0LL;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetCachedFeatureEnabledState((bool)overrideParsingName);
  LODWORD(data) = 0;
  BYTE4(data) = 3;
  LODWORD(traits) = 0;
  WORD2(traits) = WORD2(data);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data,
    0x6182D3u,
    (const FEATURE_LOGGED_TRAITS *)&traits,
    1,
    wil_ReportingKind_DeviceUsage);
  if ( GetSharedModeType() != SuppressExceptions )
  {
    LODWORD(data) = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_LOCAL_MACHINE,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       L"HubMode",
                       256,
                       (int *)&data);
    v4 = (int)data;
    if ( BOOLWithREGSAM < 0 )
      v4 = 0;
    if ( !v4 )
    {
      LOBYTE(data) = 0;
      traits = &data;
      lambda_8740b24a7badb046c54b40b487333407_::operator()((unsigned __int8 **)&traits);
      if ( !(_BYTE)data )
        return 2147942450LL;
    }
  }
  overrideKey.m_ptr = 0LL;
  restrictionKey = 0LL;
  v9 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  UseOverride,
                                  UseOverride,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                                  L"OverrideDefaultLocation",
                                  &restrictionKey);
  if ( v9 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &overrideKey,
      restrictionKey);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( overrideKey.m_ptr )
    {
      parsingNameFromRegistry.m_ptr = 0LL;
      restrictionKey = 0LL;
      v9 = 1;
      RestrictionAccessHKEYWorker = SHRegAllocData(
                                      overrideKey.m_ptr,
                                      0LL,
                                      L"OverrideDefaultLocation",
                                      2u,
                                      (void **)&restrictionKey);
      if ( v9 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &parsingNameFromRegistry,
          (wchar_t *)restrictionKey);
      if ( RestrictionAccessHKEYWorker >= 0 )
      {
        m_ptr = parsingNameFromRegistry.m_ptr;
        parsingNameFromRegistry.m_ptr = 0LL;
        *parsingNameKey = m_ptr;
        RestrictionAccessHKEYWorker = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x124u,
          "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
          RestrictionAccessHKEYWorker);
      }
      if ( parsingNameFromRegistry.m_ptr )
        CoTaskMemFree(parsingNameFromRegistry.m_ptr);
    }
    else
    {
      RestrictionAccessHKEYWorker = -2147024894;
    }
  }
  if ( overrideKey.m_ptr )
    RegCloseKey(overrideKey.m_ptr);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
