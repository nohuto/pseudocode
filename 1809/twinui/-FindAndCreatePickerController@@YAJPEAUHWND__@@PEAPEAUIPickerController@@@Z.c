/*
 * XREFs of ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180336038
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x18033637C (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802AF194 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180336270 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall FindAndCreatePickerController(HWND a1, LPVOID *a2)
{
  unsigned int v3; // ebx
  HRESULT Instance; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned int)a1;
  wil::Feature<__WilFeatureTraits_Feature_RedirectFilePicker>::ReportUsageToService();
  v8 = 0;
  if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(v3, 1u, (__int64)&v8) >= 0 && v8 == 1 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 a2);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v5 = 25LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"internal\\onecoreuapshell\\inc\\PickerHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( CoCreateInstance(&CLSID_PickerControllerInProcServer, 0LL, 1u, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, a2) < 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 a2);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v5 = 32LL;
    goto LABEL_5;
  }
  return 0LL;
}
