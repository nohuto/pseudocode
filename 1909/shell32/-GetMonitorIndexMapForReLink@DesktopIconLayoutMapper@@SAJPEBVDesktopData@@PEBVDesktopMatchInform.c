/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18055B2C4
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180559B7C (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x18007F168 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18007F754 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  bool *v6; // rcx
  unsigned __int64 v7; // rdx
  DesktopData *v8; // r10
  char v9; // di
  int v10; // r12d
  unsigned __int64 v11; // rsi
  int v12; // ecx
  unsigned __int64 v13; // r15
  char *v14; // r13
  unsigned __int64 v15; // rbp
  int Workspace; // eax
  unsigned int v17; // ebx
  WorkspaceData *v18; // r14
  bool v19; // bl
  DesktopData *v20; // r11
  int v21; // eax
  unsigned int v22; // edi
  unsigned __int64 v23; // rcx
  struct MatchingWorkspaceMapping *v24; // rax
  char v25; // al
  char v27; // [rsp+20h] [rbp-98h]
  char v28; // [rsp+21h] [rbp-97h]
  unsigned __int64 v29; // [rsp+28h] [rbp-90h]
  struct MatchingWorkspaceMapping *v30; // [rsp+30h] [rbp-88h]
  DesktopData *v33; // [rsp+50h] [rbp-68h]
  WorkspaceData *v34; // [rsp+60h] [rbp-58h] BYREF
  struct WorkspaceData *v35; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = a5;
  v7 = 0LL;
  v29 = a4;
  v30 = a3;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v33 = v8;
  if ( a4 > *((_QWORD *)v8 + 6) )
  {
    v25 = 0;
LABEL_45:
    *v6 = v25;
    return 0LL;
  }
  v9 = 1;
  v27 = 1;
  v10 = *((_BYTE *)a2 + 57) == 0;
  v28 = 0;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = v10;
    v13 = v7;
    if ( v9 )
      break;
LABEL_38:
    ++v10;
    if ( v12 >= 1 )
    {
      v6 = a5;
      v25 = v9;
      if ( v11 != a4 )
        v25 = v7;
      goto LABEL_45;
    }
  }
  v14 = (char *)a3 + 16 * v11 + 8 * v11 + 8;
  while ( 1 )
  {
    if ( v13 >= *((_QWORD *)v8 + 6) )
    {
LABEL_37:
      a3 = v30;
      v12 = v10;
      goto LABEL_38;
    }
    v15 = v11;
    Workspace = DesktopData::GetWorkspace(v8, v13, &v34);
    v17 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
        (const char *)(unsigned int)Workspace);
      return v17;
    }
    v18 = v34;
    v19 = !WorkspaceData::IsIgnorable(v34);
    if ( !v10 )
    {
      v19 = v7;
      if ( (*((_BYTE *)v18 + 56) & 1) != 0 )
        break;
    }
LABEL_15:
    if ( (*((_BYTE *)v18 + 56) & 1) != 0 )
    {
      if ( v28 == (_BYTE)v7 )
        v28 = 1;
      else
        v19 = v7;
    }
    if ( *((_BYTE *)a2 + 57) == (_BYTE)v7 && *((_QWORD *)v18 + 11) == v7 && (*((_BYTE *)v18 + 56) & 1) != 0 )
      v19 = v7;
    if ( v19 )
    {
      v23 = v7;
      if ( v11 )
      {
        v24 = v30;
        while ( *(_QWORD *)v24 != v15 )
        {
          ++v23;
          v24 = (struct MatchingWorkspaceMapping *)((char *)v24 + 24);
          if ( v23 >= v11 )
            goto LABEL_31;
        }
        v19 = v7;
      }
LABEL_31:
      a4 = v29;
      if ( v19 )
      {
        if ( v11 >= v29 )
        {
          v9 = v7;
          v27 = v7;
        }
        else
        {
          ++v11;
          *((_DWORD *)v14 + 2) = v7;
          *(_QWORD *)v14 = v13;
          *((_QWORD *)v14 - 1) = v15;
          v14 += 24;
        }
      }
    }
    else
    {
      a4 = v29;
    }
    v8 = v33;
    ++v13;
    if ( !v9 )
      goto LABEL_37;
  }
  v20 = a1;
  v15 = (unsigned int)v7;
  if ( *((_QWORD *)a1 + 6) <= v7 )
  {
LABEL_14:
    v15 = v11;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v21 = DesktopData::GetWorkspace(v20, v15, &v35);
    v7 = 0LL;
    v22 = v21;
    if ( v21 < 0 )
      break;
    if ( (*((_BYTE *)v35 + 56) & 1) != 0 )
    {
      v9 = v27;
      v19 = 1;
      goto LABEL_15;
    }
    v20 = a1;
    if ( ++v15 >= *((_QWORD *)a1 + 6) )
    {
      v9 = v27;
      goto LABEL_14;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x101,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)v21);
  return v22;
}
