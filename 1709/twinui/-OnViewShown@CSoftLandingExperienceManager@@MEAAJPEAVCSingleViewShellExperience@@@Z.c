/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180248F40 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewShown(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this->_viewExperience._token.value) != 1 )
    return 0LL;
  v2 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)((char *)this - 88), 1);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x434u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v2);
  return v3;
}
