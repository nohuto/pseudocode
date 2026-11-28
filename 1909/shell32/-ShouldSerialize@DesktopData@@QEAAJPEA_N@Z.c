/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18007DB94
 * Callers:
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007B8A0 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18007D144 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18007D2F0 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007D880 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18007EF80 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18007F6A4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18007F6B8 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  bool v2; // zf
  bool v5; // bp
  int WorkspaceUtilizationInfo; // edi
  bool v7; // dl
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v11; // [rsp+50h] [rbp+8h] BYREF
  bool v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 92) == 0;
  v11 = 0;
  v12 = 0;
  v5 = v2;
  *a2 = 0;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v11, 0LL, 0LL, &v12, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v9 = 1175LL;
  }
  else
  {
    if ( *((_BYTE *)this + 92) )
    {
      v7 = v5;
      if ( v11 )
        v7 = 1;
      goto LABEL_5;
    }
    v13 = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, &v13);
    if ( WorkspaceUtilizationInfo >= 0 )
    {
      if ( DesktopData::IsLinked(this) && !v11 && !v12 )
        v7 = 0;
LABEL_5:
      *a2 = v7;
      return 0LL;
    }
    v9 = 1180LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)WorkspaceUtilizationInfo);
  return (unsigned int)WorkspaceUtilizationInfo;
}
