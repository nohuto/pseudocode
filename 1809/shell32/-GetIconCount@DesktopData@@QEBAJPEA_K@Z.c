/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18004A7B4
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18000A214 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180028694 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002BB14 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18004A1A0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18004A950 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CA080 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805547C0 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180554B6C (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v5; // rsi
  int Workspace; // eax
  unsigned int v7; // ebp
  struct WorkspaceData *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v2 = *((_QWORD *)this + 10);
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_5:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v9 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v5, &v9);
    v7 = Workspace;
    if ( Workspace < 0 )
      break;
    ++v5;
    v2 += *((_QWORD *)v9 + 11);
    if ( v5 >= *((_QWORD *)this + 6) )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    (int)v9);
  return v7;
}
