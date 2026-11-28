/*
 * XREFs of ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z @ 0x180202730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180203BC8 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnMessage(
        CSharePickerExperienceManager *this,
        int a2,
        CSharePickerExperienceManager *a3,
        const char *a4)
{
  CSharePickerExperienceManager *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 1025 )
    return 0LL;
  v4 = (CSharePickerExperienceManager *)((char *)this - 24);
  if ( a3 != (CSharePickerExperienceManager *)((char *)this - 24) )
    return 0LL;
  if ( (int)a4 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x127,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    a4);
  v5 = CSharePickerExperienceManager::TryDismissShareExperience(v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x129,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
