/*
 * XREFs of ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180214EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::get_HostAppPackageFamilyName(
        CSharePickerExperienceManager *this,
        HSTRING__ **value)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rdx
  int String; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int isPrereleaseExperience; // [rsp+50h] [rbp+18h] BYREF

  isPrereleaseExperience = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
    L"PrereleaseExperience",
    0,
    &isPrereleaseExperience);
  v3 = L"ShareExperienceHostVS_ccv6fwk6gx0xp";
  if ( !isPrereleaseExperience )
    v3 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy";
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  String = WindowsCreateString(v3, v4, value);
  v6 = String;
  if ( String < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x108u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      String);
  return v6;
}
