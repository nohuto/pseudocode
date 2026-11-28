/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180004564
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800049A8 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180004D60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804DD3F0 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804DD640 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804DD8D4 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180005360 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6)
{
  WorkspaceData *v6; // r10
  bool v11; // cl
  bool v12; // dl
  bool v13; // r13
  char v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r12
  _QWORD *v17; // rax
  int PtrAt; // edi
  __int64 v19; // rax
  char v20; // dl
  bool IsIgnorable; // al
  __int64 v22; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-78h]
  char v26; // [rsp+24h] [rbp-74h]
  unsigned __int64 v27; // [rsp+28h] [rbp-70h]
  _QWORD *v29; // [rsp+38h] [rbp-60h]
  WorkspaceData *v30; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0LL;
  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0LL;
  v11 = 0;
  LOWORD(v25) = 0;
  v12 = 0;
  v26 = 0;
  v13 = 0;
  v27 = 0LL;
  v14 = 0;
  v15 = 0LL;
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
  v16 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_26:
    if ( a2 )
      *a2 = v13;
    if ( a3 )
      *a3 = v11;
    if ( a4 )
      *a4 = v15;
    if ( a5 )
      *a5 = v14;
    if ( a6 )
      *a6 = v12;
    return 0LL;
  }
  v17 = (_QWORD *)((char *)this + 40);
  v29 = v17;
  while ( 1 )
  {
    v30 = v6;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v17, v16, &v30);
    if ( PtrAt < 0 )
      break;
    if ( *((_DWORD *)v30 + 18) || *((_DWORD *)v30 + 19) )
      BYTE1(v25) = 1;
    PtrAt = DesktopData::GetWorkspace((DesktopData **)this, v16, &v30);
    if ( PtrAt < 0 )
    {
      v24 = 273LL;
      goto LABEL_49;
    }
    v19 = *((_QWORD *)v30 + 11);
    if ( !v19 && (*((_BYTE *)v30 + 56) & 1) != 0 )
      v13 = 1;
    v20 = v26;
    if ( !v19 )
      v20 = 1;
    v26 = v20;
    IsIgnorable = WorkspaceData::IsIgnorable(v30);
    v15 = v27;
    if ( IsIgnorable )
    {
      v11 = v22;
      LOBYTE(v25) = v22;
    }
    else
    {
      v11 = v25;
      v15 = v22 + v27;
      v27 += v22;
      if ( (_BYTE)v25 )
        v13 = v22;
    }
    v16 += v22;
    v17 = v29;
    if ( v16 >= *((_QWORD *)this + 6) )
    {
      v14 = BYTE1(v25);
      goto LABEL_26;
    }
  }
  v24 = 266LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt,
    v25);
  return (unsigned int)PtrAt;
}
