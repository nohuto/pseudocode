/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180008E48
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800089E0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x18004A184 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  bool v9; // bl
  unsigned __int64 v10; // r14
  int v11; // r13d
  int v12; // ecx
  unsigned __int64 v13; // r12
  char *v14; // rsi
  int Workspace; // eax
  unsigned int v16; // edi
  WorkspaceData *v17; // r15
  bool v18; // di
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  DesktopData *v22; // r10
  unsigned __int64 v23; // rbp
  int v24; // eax
  unsigned int v25; // esi
  struct MatchingWorkspaceMapping *v26; // rax
  int v27; // [rsp+20h] [rbp-98h]
  char *v29; // [rsp+38h] [rbp-80h]
  struct MatchingWorkspaceMapping *v30; // [rsp+40h] [rbp-78h]
  DesktopData *v33; // [rsp+58h] [rbp-60h]
  WorkspaceData *v34; // [rsp+68h] [rbp-50h] BYREF
  struct WorkspaceData *v35; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v6 = a5;
  v7 = a4;
  v30 = a3;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v33 = v8;
  v9 = v7 <= *((_QWORD *)v8 + 6);
  if ( v7 > *((_QWORD *)v8 + 6) )
    goto LABEL_23;
  v10 = 0LL;
  LOBYTE(v27) = 0;
  v11 = *((_BYTE *)a2 + 57) == 0;
  while ( 1 )
  {
    v12 = v11;
    v13 = v5;
    if ( v9 )
      break;
LABEL_20:
    ++v11;
    if ( v12 >= 1 )
    {
      v6 = a5;
      if ( v10 != v7 )
        v9 = v5;
LABEL_23:
      *v6 = v9;
      return 0LL;
    }
  }
  v14 = (char *)a3 + 16 * v10 + 8 * v10 + 8;
  v29 = v14;
  while ( 1 )
  {
    if ( v13 >= *((_QWORD *)v8 + 6) )
    {
LABEL_19:
      a3 = v30;
      v12 = v11;
      goto LABEL_20;
    }
    Workspace = DesktopData::GetWorkspace(v8, v13, &v34);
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
    v17 = v34;
    v18 = !WorkspaceData::IsIgnorable(v34);
    if ( !v11 )
    {
      v18 = v5;
      if ( (*((_BYTE *)v17 + 56) & 1) != 0 )
        break;
    }
LABEL_8:
    v19 = v10;
LABEL_9:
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
      v20 = v5;
      if ( v10 )
      {
        v26 = v30;
        while ( *(_QWORD *)v26 != v19 )
        {
          ++v20;
          v26 = (struct MatchingWorkspaceMapping *)((char *)v26 + 24);
          if ( v20 >= v10 )
            goto LABEL_15;
        }
        v18 = v5;
      }
LABEL_15:
      if ( v18 )
      {
        if ( v10 >= v7 )
        {
          v9 = v5;
        }
        else
        {
          ++v10;
          *((_DWORD *)v14 + 2) = v5;
          *(_QWORD *)v14 = v13;
          *((_QWORD *)v14 - 1) = v19;
          v14 += 24;
          v29 = v14;
        }
      }
    }
    v8 = v33;
    ++v13;
    if ( !v9 )
      goto LABEL_19;
  }
  v22 = a1;
  v23 = v5;
  if ( *((_QWORD *)a1 + 6) <= v5 )
  {
LABEL_32:
    v7 = a4;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v24 = DesktopData::GetWorkspace(v22, v23, &v35);
    v5 = 0LL;
    v25 = v24;
    if ( v24 < 0 )
      break;
    if ( (*((_BYTE *)v35 + 56) & 1) != 0 )
    {
      v14 = v29;
      v19 = v23;
      v7 = a4;
      v18 = 1;
      goto LABEL_9;
    }
    v22 = a1;
    if ( ++v23 >= *((_QWORD *)a1 + 6) )
    {
      v14 = v29;
      goto LABEL_32;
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
