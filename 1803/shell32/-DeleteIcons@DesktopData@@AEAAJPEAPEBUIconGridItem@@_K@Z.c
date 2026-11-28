/*
 * XREFs of ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1804DCE98
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1804DDE04 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1804DBDD8 (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 */

__int64 __fastcall DesktopData::DeleteIcons(DesktopData **this, const struct IconGridItem **a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  const struct IconGridItem *v7; // rdi
  int Workspace; // eax
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // edi
  struct WorkspaceData *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = a2[v3];
    if ( !v7 )
      goto LABEL_5;
    Workspace = DesktopData::GetWorkspace(this, *((unsigned int *)v7 + 2), &v13);
    v9 = Workspace;
    if ( Workspace < 0 )
      break;
    v10 = WorkspaceData::DeleteIcon(v13, (LPCWSTR *)v7);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x449,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
LABEL_5:
    if ( ++v3 >= a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x448,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v9;
}
