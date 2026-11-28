/*
 * XREFs of ?PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180211620
 * Callers:
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802112B0 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022AB9C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022AB9C.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayShowAnimation(CPenWorkspaceExperienceManager *this)
{
  unsigned int v1; // eax
  unsigned int v3; // edx
  int v4; // r8d
  int v5; // r9d
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  tagRECT rc; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = *((_DWORD *)this + 116);
  v3 = *((_DWORD *)this + 117);
  v4 = *((_DWORD *)this + 115);
  v5 = *((_DWORD *)this + 114);
  v6 = *((_DWORD *)this + 140);
  *(_QWORD *)&v15.left = __PAIR64__(v3, v1);
  v15.right = v5 + v1;
  v15.bottom = v4 + v3;
  rc = v15;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        OffsetRect(&rc, v5, 0);
        v8 = 27263053LL;
      }
      else
      {
        OffsetRect(&rc, 0, v4);
        v8 = 27263055LL;
      }
    }
    else
    {
      OffsetRect(&rc, 0, -v4);
      v8 = 27263056LL;
    }
  }
  else
  {
    OffsetRect(&rc, -v5, 0);
    v8 = 27263054LL;
  }
  if ( *((_BYTE *)this + 568) || (v9 = 480LL, *((_BYTE *)this + 569)) )
    v9 = 496LL;
  v10 = *((_QWORD *)this + 19);
  v16 = *(_OWORD *)((char *)this + v9);
  v11 = CExperienceManagerAnimationHelper::Begin((char *)this + 344, v10, v8, &rc, &rc, &rc, &v15, &v16);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E2,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
