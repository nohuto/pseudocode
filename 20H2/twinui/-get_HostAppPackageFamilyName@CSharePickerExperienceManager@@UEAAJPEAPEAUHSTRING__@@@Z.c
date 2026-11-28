/*
 * XREFs of ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180206600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x180058150 (-IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::get_HostAppPackageFamilyName(
        CSharePickerExperienceManager *this,
        HSTRING *a2)
{
  bool IsPreReleaseExperience; // al
  const WCHAR *v4; // rcx
  __int64 v5; // rdx
  HRESULT String; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsPreReleaseExperience = ExperienceManagerUtils::IsPreReleaseExperience(this);
  v4 = (const WCHAR *)L"ShareExperienceHostVS_ccv6fwk6gx0xp";
  if ( !IsPreReleaseExperience )
    v4 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy";
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  String = WindowsCreateString(v4, v5, a2);
  v7 = String;
  if ( String < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)String);
  return v7;
}
