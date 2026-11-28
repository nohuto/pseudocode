/*
 * XREFs of ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804DC05C
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFBEC (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804E0778 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804E09E0 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x180005D84 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::GetIconCopies(
        WorkspaceData *this,
        struct IconGridItemWorker *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v6; // r14
  int PtrAt; // esi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IconGridItemWorker *v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  v6 = (_QWORD *)((char *)this + 80);
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v6, v3, &v11);
    if ( PtrAt < 0 )
      break;
    PtrAt = IconGridItemWorker::CopyFieldsTo(
              v11,
              (struct IconGridItem *)(((unsigned __int64)a2 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)));
    if ( PtrAt < 0 )
    {
      v9 = 162LL;
      goto LABEL_9;
    }
    ++v3;
    a2 = (struct IconGridItemWorker *const)((char *)a2 + 48);
    if ( v3 >= a3 )
      return 0LL;
  }
  v9 = 161LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
