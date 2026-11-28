/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804E0D70
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804DF7BC (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804E0BE8 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804E0CC0 (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMat.c)
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1804E1250 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rdx
  int v11; // ebp
  char v12; // r12
  unsigned __int64 v13; // r15
  char *v14; // r14
  unsigned __int64 v15; // rsi
  int Workspace; // edi
  const struct MatchingWorkspaceMapping *v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r10
  __int64 v26; // rdx
  char v28; // [rsp+30h] [rbp-88h]
  unsigned __int64 v30; // [rsp+40h] [rbp-78h] BYREF
  struct DesktopData *v31; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  unsigned __int64 v33; // [rsp+58h] [rbp-60h]
  bool *v34; // [rsp+60h] [rbp-58h]
  struct WorkspaceData *v35; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v31 = a1;
  v34 = a5;
  *a5 = 0;
  v7 = a4;
  v8 = *((_QWORD *)a2 + 1);
  v9 = *((_BYTE *)a2 + 57) == 0;
  v10 = a4;
  v28 = 0;
  v11 = v9;
  v32 = v8;
  if ( *(_QWORD *)(v8 + 48) > a4 )
    v10 = *(_QWORD *)(v8 + 48);
  v33 = v10;
  while ( 1 )
  {
    v12 = 0;
    v13 = 0LL;
    if ( v10 )
      break;
LABEL_40:
    ++v11;
    if ( v5 >= v7 )
    {
      *v34 = v28;
      return 0LL;
    }
  }
  v14 = (char *)a3 + 24 * v5 + 8;
  while ( 1 )
  {
    v15 = v13;
    if ( v11 && (v12 || v13 >= *(_QWORD *)(v8 + 48)) )
    {
      v12 = 1;
      v28 = 1;
      v15 = *(_QWORD *)(v8 + 48) - 1LL;
    }
    Workspace = DesktopData::GetWorkspace((DesktopData **)v8, v15, &v35);
    if ( Workspace < 0 )
      break;
    v30 = 0xFFFFLL;
    if ( !v12 )
    {
      v19 = 0LL;
      if ( v5 )
      {
        v20 = (_QWORD *)((char *)a3 + 8);
        while ( *v20 != v15 )
        {
          ++v19;
          v20 += 3;
          if ( v19 >= v5 )
            goto LABEL_16;
        }
        goto LABEL_36;
      }
    }
LABEL_16:
    if ( !v11 )
    {
      Workspace = DesktopIconLayoutMapper::FindPrimaryMonitorMatch(v35, (DesktopData **)v31, v17, v18, &v30);
      if ( Workspace < 0 )
      {
        v26 = 177LL;
        goto LABEL_44;
      }
      goto LABEL_30;
    }
    if ( v11 == 1 )
    {
      Workspace = DesktopIconLayoutMapper::FindExactMatchingMonitor(v35, (DesktopData **)v31, a3, v5, &v30);
      if ( Workspace < 0 )
      {
        v26 = 180LL;
        goto LABEL_44;
      }
LABEL_30:
      v21 = v30;
      goto LABEL_31;
    }
    if ( v11 != 2 )
      goto LABEL_36;
    v21 = 0xFFFFLL;
    v22 = *((_QWORD *)v31 + 6);
    if ( v5 >= v22 || MapContainsSourceIndex(a3, v5, v5) )
    {
      v23 = 0LL;
      if ( v22 )
      {
        while ( MapContainsSourceIndex(a3, v5, v23) )
        {
          v23 = v24 + 1;
          if ( v23 >= v25 )
            goto LABEL_31;
        }
        v21 = v24;
      }
    }
    else
    {
      v21 = v5;
    }
LABEL_31:
    if ( v21 != 0xFFFF )
    {
      *((_DWORD *)v14 + 2) = 0;
      *(_QWORD *)v14 = v15;
      *((_QWORD *)v14 - 1) = v21;
      if ( v12 )
        *((_DWORD *)v14 + 2) = (v15 < v21) + 1;
      ++v5;
      v14 += 24;
      if ( v5 >= a4 || !v11 )
      {
        v10 = v33;
        v8 = v32;
LABEL_39:
        v7 = a4;
        goto LABEL_40;
      }
    }
LABEL_36:
    v10 = v33;
    ++v13;
    v8 = v32;
    if ( v13 >= v33 )
      goto LABEL_39;
  }
  v26 = 169LL;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
