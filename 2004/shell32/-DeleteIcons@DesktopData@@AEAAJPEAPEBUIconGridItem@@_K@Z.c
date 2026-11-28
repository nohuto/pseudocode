/*
 * XREFs of ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180016498
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180015F30 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18058370C (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 */

__int64 __fastcall DesktopData::DeleteIcons(DesktopData *this, const struct IconGridItem **a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned int *v7; // rdi
  int Workspace; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  struct WorkspaceData *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = (unsigned int *)a2[v3];
    if ( !v7 )
      goto LABEL_3;
    Workspace = DesktopData::GetWorkspace(this, v7[2], &v13);
    v10 = Workspace;
    if ( Workspace < 0 )
      break;
    v11 = WorkspaceData::DeleteIcon(v13, (const struct IconGridItem *)v7);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47B,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11,
        (int)v13);
      return v12;
    }
LABEL_3:
    if ( ++v3 >= a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47A,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    (int)v13);
  return v10;
}
