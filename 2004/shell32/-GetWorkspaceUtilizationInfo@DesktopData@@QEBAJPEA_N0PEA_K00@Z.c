/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18004300C
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180042DC0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180583D7C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805842BC (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6)
{
  bool v10; // dl
  bool v11; // al
  bool v12; // r8
  unsigned __int64 v13; // rcx
  char v14; // r9
  unsigned __int64 v15; // rbp
  struct WorkspaceData *v16; // rcx
  int Workspace; // ebx
  __int64 v18; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+20h] [rbp-78h]
  bool v23; // [rsp+24h] [rbp-74h]
  bool v24; // [rsp+28h] [rbp-70h]
  unsigned __int64 v25; // [rsp+30h] [rbp-68h]
  struct WorkspaceData *v26; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0LL;
  v10 = 0;
  v23 = 0;
  v11 = 0;
  LOWORD(v21) = 0;
  v12 = 0;
  v24 = 0;
  v13 = 0LL;
  v25 = 0LL;
  v14 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v15 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_26:
    if ( a2 )
      *a2 = v10;
    if ( a3 )
      *a3 = v11;
    if ( a4 )
      *a4 = v13;
    if ( a5 )
      *a5 = v14;
    if ( a6 )
      *a6 = v12;
    return 0LL;
  }
  while ( 1 )
  {
    v26 = 0LL;
    if ( v15 >= *((_QWORD *)this + 6) )
      break;
    v16 = *(struct WorkspaceData **)(*((_QWORD *)this + 5) + 8 * v15);
    v26 = v16;
    if ( *((_DWORD *)v16 + 18) || *((_DWORD *)v16 + 19) )
      BYTE1(v21) = 1;
    Workspace = DesktopData::GetWorkspace(this, v15, &v26);
    if ( Workspace < 0 )
    {
      v20 = 273LL;
      goto LABEL_50;
    }
    v10 = v23;
    v18 = *((_QWORD *)v26 + 11);
    if ( !v18 )
    {
      v10 = v23;
      if ( (*((_BYTE *)v26 + 56) & 1) != 0 )
        v10 = 1;
      v23 = v10;
    }
    v12 = v24;
    if ( !v18 )
      v12 = 1;
    v24 = v12;
    if ( v18 || (*((_BYTE *)v26 + 56) & 1) != 0 )
    {
      v11 = v21;
      v13 = v25 + 1;
      if ( (_BYTE)v21 )
        v10 = 1;
      ++v25;
      v23 = v10;
    }
    else
    {
      v13 = v25;
      v11 = 1;
      LOBYTE(v21) = 1;
    }
    if ( ++v15 >= *((_QWORD *)this + 6) )
    {
      v14 = BYTE1(v21);
      goto LABEL_26;
    }
  }
  Workspace = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v21);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v22);
  v20 = 266LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    v21);
  return (unsigned int)Workspace;
}
