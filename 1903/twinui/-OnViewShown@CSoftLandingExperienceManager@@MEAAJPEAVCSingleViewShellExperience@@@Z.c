/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x18021095C (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewShown(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this->_viewExperience._dispatcher.ptr_) != 1 )
    return 0LL;
  v2 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)((char *)this - 88), 1);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x434u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v2);
  return v3;
}
