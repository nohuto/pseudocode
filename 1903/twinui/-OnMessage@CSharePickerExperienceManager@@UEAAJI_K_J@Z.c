/*
 * XREFs of ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z @ 0x180213A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnMessage(
        CSharePickerExperienceManager *this,
        unsigned int msg,
        CSharePickerExperienceManager *wParam,
        __int64 lParam)
{
  CSharePickerExperienceManager *v4; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( msg != 1025 )
    return 0LL;
  v4 = (CSharePickerExperienceManager *)((char *)this - 24);
  if ( wParam != (CSharePickerExperienceManager *)&this[-1].m_correlationVector._Mysize )
    return 0LL;
  if ( (int)lParam >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x123u,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    lParam);
  v5 = CSharePickerExperienceManager::TryDismissShareExperience(v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x125u,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v5);
  return v6;
}
