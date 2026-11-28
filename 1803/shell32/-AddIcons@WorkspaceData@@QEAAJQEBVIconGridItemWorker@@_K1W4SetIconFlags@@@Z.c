/*
 * XREFs of ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180005228
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180005374 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804E0778 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180005060 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x180005C6C (-Add@-$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180005EF4 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 WorkspaceData::AddIcons(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ...)
{
  unsigned __int64 v4; // rsi
  _DWORD *v8; // rbx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IconGridItemWorker *v16; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    v10 = WorkspaceData::ResolveOffScreenIcons(a1, va, a3);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v10,
      v14);
    return v11;
  }
  v8 = (_DWORD *)(a2 + 24);
  while ( 1 )
  {
    if ( *v8 != a4 )
      goto LABEL_6;
    v9 = SimpleList<IconGridItemWorker>::Add(a1 + 80, &v16);
    if ( v9 < 0 )
      break;
    v9 = IconGridItemWorker::CopyFieldsFrom(
           v16,
           (const struct IconGridItem *)((unsigned __int64)(v8 - 2) & ((unsigned __int128)-(__int128)(unsigned __int64)(v8 - 6) >> 64)));
    if ( v9 < 0 )
    {
      v13 = 182LL;
      goto LABEL_11;
    }
LABEL_6:
    ++v4;
    v8 += 12;
    if ( v4 >= a3 )
      goto LABEL_7;
  }
  v13 = 181LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v9,
    v14);
  return (unsigned int)v9;
}
