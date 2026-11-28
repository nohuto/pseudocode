/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180012DB0
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180012940 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180012FB8 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned __int64 v5; // r11
  bool *v6; // rcx
  unsigned __int64 v7; // rbp
  DesktopData *v8; // r9
  char v9; // r13
  int v10; // r15d
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  char *v13; // r12
  unsigned __int64 v14; // rdi
  int Workspace; // eax
  unsigned int v16; // ebx
  WorkspaceData *v17; // rcx
  bool v18; // bl
  unsigned __int64 v19; // rcx
  char v20; // al
  DesktopData *v22; // r10
  unsigned __int64 v23; // rbp
  int v24; // eax
  unsigned int v25; // edi
  struct MatchingWorkspaceMapping *v26; // rax
  int v27; // [rsp+20h] [rbp-98h]
  struct MatchingWorkspaceMapping *v29; // [rsp+30h] [rbp-88h]
  DesktopData *v32; // [rsp+50h] [rbp-68h]
  WorkspaceData *v33; // [rsp+60h] [rbp-58h] BYREF
  struct WorkspaceData *v34; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v6 = a5;
  v7 = a4;
  v29 = a3;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v32 = v8;
  if ( v7 > *((_QWORD *)v8 + 6) )
  {
    v20 = 0;
LABEL_22:
    *v6 = v20;
    return 0LL;
  }
  v9 = 1;
  LOBYTE(v27) = 0;
  v10 = *((_BYTE *)a2 + 57) == 0;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = v5;
    if ( v9 )
      break;
LABEL_19:
    if ( ++v10 > 1 )
    {
      v6 = a5;
      v20 = v9;
      if ( v11 != v7 )
        v20 = v5;
      goto LABEL_22;
    }
  }
  v13 = (char *)a3 + 16 * v11 + 8 * v11 + 8;
  while ( 1 )
  {
    if ( v12 >= *((_QWORD *)v8 + 6) )
    {
LABEL_18:
      a3 = v29;
      goto LABEL_19;
    }
    v14 = v11;
    Workspace = DesktopData::GetWorkspace(v8, v12, &v33);
    v16 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
        (const char *)(unsigned int)Workspace,
        v27);
      return v16;
    }
    v18 = !WorkspaceData::IsIgnorable(v33);
    if ( !v10 )
    {
      v18 = v5;
      if ( (*((_BYTE *)v17 + 56) & 1) != 0 )
        break;
    }
LABEL_8:
    if ( (*((_BYTE *)v17 + 56) & 1) != 0 )
    {
      if ( (_BYTE)v27 == (_BYTE)v5 )
        LOBYTE(v27) = 1;
      else
        v18 = v5;
    }
    if ( *((_BYTE *)a2 + 57) == (_BYTE)v5 && *((_QWORD *)v17 + 11) == v5 && (*((_BYTE *)v17 + 56) & 1) != 0 )
      v18 = v5;
    if ( v18 )
    {
      v19 = v5;
      if ( v11 )
      {
        v26 = v29;
        while ( *(_QWORD *)v26 != v14 )
        {
          ++v19;
          v26 = (struct MatchingWorkspaceMapping *)((char *)v26 + 24);
          if ( v19 >= v11 )
            goto LABEL_14;
        }
        v18 = v5;
      }
LABEL_14:
      if ( v18 )
      {
        if ( v11 >= v7 )
        {
          v9 = v5;
        }
        else
        {
          ++v11;
          *((_DWORD *)v13 + 2) = v5;
          *(_QWORD *)v13 = v12;
          *((_QWORD *)v13 - 1) = v14;
          v13 += 24;
        }
      }
    }
    v8 = v32;
    ++v12;
    if ( !v9 )
      goto LABEL_18;
  }
  v22 = a1;
  v23 = v5;
  if ( *((_QWORD *)a1 + 6) <= v5 )
  {
LABEL_29:
    v7 = a4;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v24 = DesktopData::GetWorkspace(v22, v23, &v34);
    v5 = 0LL;
    v25 = v24;
    if ( v24 < 0 )
      break;
    if ( (*((_BYTE *)v34 + 56) & 1) != 0 )
    {
      v14 = v23;
      v18 = 1;
LABEL_28:
      v17 = v33;
      goto LABEL_29;
    }
    v22 = a1;
    if ( ++v23 >= *((_QWORD *)a1 + 6) )
    {
      v14 = v11;
      goto LABEL_28;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x101,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)v24,
    v27);
  return v25;
}
