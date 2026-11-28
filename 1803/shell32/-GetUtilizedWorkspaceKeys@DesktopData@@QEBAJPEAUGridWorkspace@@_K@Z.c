/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804DD3F0
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180004D60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804DD8D4 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180004564 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180005360 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetUtilizedWorkspaceKeys(
        DesktopData *this,
        struct GridWorkspace *a2,
        WorkspaceData *a3)
{
  int WorkspaceUtilizationInfo; // ebx
  __int64 v7; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  _DWORD *v11; // rsi
  int Workspace; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               this,
                               0LL,
                               0LL,
                               (unsigned __int64 *)&v15,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v7 = 790LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return (unsigned int)WorkspaceUtilizationInfo;
  }
  if ( v15 != a3 )
  {
    WorkspaceUtilizationInfo = -2147024809;
    v7 = 791LL;
    goto LABEL_3;
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  v11 = (_DWORD *)((char *)a2 + 16);
  while ( 1 )
  {
    v15 = 0LL;
    Workspace = DesktopData::GetWorkspace((DesktopData **)this, v10, &v15);
    v13 = Workspace;
    if ( Workspace < 0 )
      break;
    if ( !WorkspaceData::IsIgnorable(v15) )
    {
      if ( v9 >= (unsigned __int64)a3 )
      {
        WorkspaceUtilizationInfo = -2147483637;
        v7 = 799LL;
        goto LABEL_3;
      }
      ++v9;
      *((_QWORD *)v11 - 2) = *(_QWORD *)(v14 + 40);
      *((_QWORD *)v11 - 1) = *(_QWORD *)(v14 + 48);
      *v11 = *(_DWORD *)(v14 + 56);
      v11 += 5;
    }
    if ( ++v10 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31C,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v13;
}
