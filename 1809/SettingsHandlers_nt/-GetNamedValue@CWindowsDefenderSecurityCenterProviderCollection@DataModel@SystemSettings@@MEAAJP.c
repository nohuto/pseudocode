/*
 * XREFs of ?GetNamedValue@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005E610
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetNamedValue(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int String; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9B10, (const unsigned __int16 *)a3) )
    return 0LL;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             L"SystemSettings_WindowsSecurity_ProviderHeader",
             a3);
  v5 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)String,
    v7);
  return v5;
}
