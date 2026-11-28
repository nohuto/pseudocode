/*
 * XREFs of ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356828
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356B74 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802CBB5C (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180356A68 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall FindAndCreatePickerController(HWND__ *ownerHwnd, LPVOID *result, unsigned __int64 a3)
{
  int Instance; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+50h] [rbp+18h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_RedirectFilePicker>::ReportUsageToService(
    (bool)ownerHwnd,
    (wil::ReportingKind)result,
    a3);
  displayContext = Monitor;
  if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
              ownerHwnd,
              SuppressExceptions,
              &displayContext) >= 0
    && displayContext == HeadMountedDisplay )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 result);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v6 = 25;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapshell\\inc\\PickerHelper.h", Instance);
    return (unsigned int)Instance;
  }
  if ( CoCreateInstance(
         &CLSID_PickerControllerInProcServer,
         0LL,
         1u,
         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
         result) < 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 result);
    if ( Instance >= 0 )
      return (unsigned int)Instance;
    v6 = 32;
    goto LABEL_5;
  }
  return 0LL;
}
