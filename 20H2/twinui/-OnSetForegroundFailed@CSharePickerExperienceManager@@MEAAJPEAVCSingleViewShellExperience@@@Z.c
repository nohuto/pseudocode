/*
 * XREFs of ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180204D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802061A4 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnSetForegroundFailed(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 48));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
