/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FB770
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FADD0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801FBDBC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v1; // edx
  int v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *((_DWORD *)this + 146);
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = 2097230;
      else
        v4 = 2097232;
    }
    else
    {
      v4 = 2097231;
    }
  }
  else
  {
    v4 = 2097229;
  }
  if ( *((_BYTE *)this + 592) || (v5 = 504LL, *((_BYTE *)this + 593)) )
    v5 = 520LL;
  v9 = *(_OWORD *)((char *)this + v5);
  if ( ReducedVisualEffects() )
    return 0LL;
  v6 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))CExperienceManagerAnimationHelper::Begin)(
         (char *)this + 400,
         *((_QWORD *)this + 20),
         v4,
         0LL,
         0LL,
         0LL,
         0LL,
         &v9);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x55A,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
