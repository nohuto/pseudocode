/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1803161C8
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180317F14 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800432AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008577C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??R_lambda_f7d0ff108a5240709b99e3d8a4431199_@@QEBAJXZ @ 0x180314858 (--R_lambda_f7d0ff108a5240709b99e3d8a4431199_@@QEBAJXZ.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x18031870C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180321514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180321BDC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180322FF0 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetAllowedOverrideFolderParsingName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 **v2; // rdi
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  int RestrictionAccessHKEYWorker; // ebx
  unsigned __int16 *v7; // rax
  unsigned int *v8; // [rsp+28h] [rbp-30h]
  void *v9; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  const unsigned __int16 *v12; // [rsp+80h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+38h] BYREF
  const unsigned __int16 **v15; // [rsp+98h] [rbp+40h] BYREF

  v12 = a1;
  v2 = a2;
  *a2 = 0LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    a2);
  if ( (unsigned int)GetSharedModeType() != 1 )
  {
    LODWORD(v12) = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_LOCAL_MACHINE,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       (const WCHAR *)L"HubMode",
                       256,
                       (int *)&v12);
    v4 = (int)v12;
    if ( BOOLWithREGSAM < 0 )
      v4 = 0;
    if ( !v4 )
    {
      LOBYTE(v12) = 0;
      v15 = &v12;
      _lambda_f7d0ff108a5240709b99e3d8a4431199_::operator()(&v15);
      if ( !(_BYTE)v12 )
        return 2147942450LL;
    }
  }
  hKey = 0LL;
  v9 = 0LL;
  v10 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  0xFFFFFFFFLL,
                                  0xFFFFFFFFLL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                                  L"OverrideDefaultLocation",
                                  &v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      (HKEY)v9);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( hKey )
    {
      pv = 0LL;
      v9 = 0LL;
      v10 = 1;
      RestrictionAccessHKEYWorker = SHRegAllocData(hKey, 0LL, L"OverrideDefaultLocation", 2, &v9, v8);
      if ( v10 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          v9);
      if ( RestrictionAccessHKEYWorker >= 0 )
      {
        v7 = (unsigned __int16 *)pv;
        pv = 0LL;
        *v2 = v7;
        RestrictionAccessHKEYWorker = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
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
