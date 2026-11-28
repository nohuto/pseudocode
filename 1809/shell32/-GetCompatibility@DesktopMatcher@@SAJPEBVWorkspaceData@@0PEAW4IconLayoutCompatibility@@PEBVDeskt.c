/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008CD8
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800089E0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180556004 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008D64 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180009284 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  int CompatibilityForRelink; // eax
  const struct DesktopMatchInformation *v8; // r9
  unsigned int v9; // edi
  int CompatibilityForNewDesktop; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == a2 )
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
  if ( !a4 || !*((_BYTE *)a4 + 56) )
  {
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(a1, a2, a3, a4);
    if ( CompatibilityForNewDesktop < 0 )
    {
      v12 = 112LL;
      goto LABEL_11;
    }
    return 0LL;
  }
  CompatibilityForRelink = DesktopMatcher::GetCompatibilityForRelink(a2, a1, a3, a4);
  v9 = CompatibilityForRelink;
  if ( CompatibilityForRelink < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)CompatibilityForRelink,
      v13);
    return v9;
  }
  if ( *(_DWORD *)a3 != 100 )
    return 0LL;
  CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(a2, a1, a3, v8);
  if ( CompatibilityForNewDesktop >= 0 )
    return 0LL;
  v12 = 107LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)CompatibilityForNewDesktop,
    v13);
  return (unsigned int)CompatibilityForNewDesktop;
}
