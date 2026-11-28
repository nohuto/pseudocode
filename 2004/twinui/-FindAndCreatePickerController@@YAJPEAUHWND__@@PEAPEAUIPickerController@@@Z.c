/*
 * XREFs of ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803261B0
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180326600 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180056B90 (-IsPPIEdition@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462@@@details@wil@@QEAA_NXZ @ 0x1800C2728 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x18029B040 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803264BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@QEAAX_N.c)
 */

__int64 __fastcall FindAndCreatePickerController(HWND a1, LPVOID *a2)
{
  LPVOID *ppv; // rdi
  unsigned int v3; // ebx
  HRESULT Instance; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+18h] BYREF

  ppv = a2;
  v3 = (unsigned int)a1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectFilePicker>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RedirectFilePicker>::GetImpl'::`2'::impl,
    a2);
  v8 = 0;
  if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(v3, 1u, (__int64)&v8) >= 0 && v8 == 1 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 ppv);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v5 = 28LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\PickerHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462>::GetImpl'::`2'::impl)
    && IsPPIEdition() )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 ppv);
    if ( Instance < 0 )
    {
      v5 = 37LL;
      goto LABEL_5;
    }
  }
  else if ( CoCreateInstance(
              &CLSID_PickerControllerInProcServer,
              0LL,
              1u,
              &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
              ppv) < 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 ppv);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v5 = 45LL;
    goto LABEL_5;
  }
  return 0LL;
}
