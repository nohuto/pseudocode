/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FB864
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FB170 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FCF28 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1801FD108 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1802154A4 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PositionWindowCore(CPenWorkspaceExperienceManager *this)
{
  LONG v2; // r8d
  LONG v3; // edx
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 20) )
    return 0LL;
  v2 = *((_DWORD *)this + 123);
  v8.left = *((_DWORD *)this + 122);
  v3 = *((_DWORD *)this + 120) + v8.left;
  v4 = *((_DWORD *)this + 121);
  v8.right = v3;
  v8.bottom = v2 + v4;
  v8.top = v2;
  v5 = CSingleViewShellExperience::SetPosition((CPenWorkspaceExperienceManager *)((char *)this + 136), &v8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x75C,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
