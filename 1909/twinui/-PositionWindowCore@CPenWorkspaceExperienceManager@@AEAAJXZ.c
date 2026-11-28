/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802117A4
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210F10 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212884 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x180212A80 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180227808 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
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

  if ( !*((_QWORD *)this + 19) )
    return 0LL;
  v2 = *((_DWORD *)this + 117);
  v8.left = *((_DWORD *)this + 116);
  v3 = *((_DWORD *)this + 114) + v8.left;
  v4 = *((_DWORD *)this + 115);
  v8.right = v3;
  v8.bottom = v2 + v4;
  v8.top = v2;
  v5 = CSingleViewShellExperience::SetPosition((CPenWorkspaceExperienceManager *)((char *)this + 128), &v8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
