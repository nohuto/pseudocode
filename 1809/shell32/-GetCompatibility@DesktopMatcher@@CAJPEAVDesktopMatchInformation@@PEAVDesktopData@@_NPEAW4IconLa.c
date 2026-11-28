/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800089E0
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x18002BC64 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x180008C2C (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008CD8 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180008E48 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x180009070 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x180555B48 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180556608 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        char a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v10; // r12
  int v11; // r15d
  bool v12; // r13
  const struct MatchingWorkspaceMapping *v13; // rbx
  int MonitorIndexMapForNewDesktop; // eax
  unsigned int v15; // edi
  char v16; // r14
  unsigned __int64 *v17; // r13
  _DWORD *v18; // rdx
  bool v19; // cl
  unsigned __int64 v20; // r11
  bool v21; // al
  DesktopData *v22; // rax
  const struct MatchingWorkspaceMapping *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned __int64 v26; // rax
  const struct MatchingWorkspaceMapping *v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r10
  int v30; // [rsp+20h] [rbp-60h]
  bool v31; // [rsp+30h] [rbp-50h] BYREF
  char v32; // [rsp+31h] [rbp-4Fh]
  int v33; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-48h]
  unsigned __int64 v35; // [rsp+40h] [rbp-40h] BYREF
  enum IconLayoutCompatibility *v36; // [rsp+48h] [rbp-38h]
  DesktopData *v37; // [rsp+50h] [rbp-30h]
  bool *v38; // [rsp+58h] [rbp-28h]
  struct WorkspaceData *v39; // [rsp+60h] [rbp-20h] BYREF
  struct WorkspaceData *v40; // [rsp+68h] [rbp-18h] BYREF
  void *lpMem; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v32 = a3;
  v36 = a4;
  v37 = a2;
  *a5 = 0;
  v38 = a5;
  v35 = 0LL;
  v34 = 0LL;
  v7 = DesktopMatcher::CheckAgainstConstraints(a1, a2, &v31, &v35);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v7,
      v30);
    return v8;
  }
  if ( !v31 )
    return 0LL;
  v10 = *((_QWORD *)a2 + 6);
  v31 = 0;
  v11 = 100;
  v12 = 0;
  wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v10);
  v13 = (const struct MatchingWorkspaceMapping *)lpMem;
  if ( !lpMem )
  {
    v15 = -2147024882;
    v24 = 467LL;
    v25 = 2147942414LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v25,
      v30);
    goto LABEL_51;
  }
  if ( !*((_BYTE *)a1 + 56) )
  {
    MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                     a2,
                                     a1,
                                     (struct MatchingWorkspaceMapping *)lpMem,
                                     v10,
                                     &v31);
    v15 = MonitorIndexMapForNewDesktop;
    if ( MonitorIndexMapForNewDesktop >= 0 )
    {
      v12 = v31;
      goto LABEL_8;
    }
    v24 = 476LL;
LABEL_49:
    v25 = (unsigned int)MonitorIndexMapForNewDesktop;
    goto LABEL_50;
  }
  v31 = 0;
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                   a2,
                                   a1,
                                   (struct MatchingWorkspaceMapping *)lpMem,
                                   v10,
                                   &v31);
  v15 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop < 0 )
  {
    v24 = 471LL;
    goto LABEL_49;
  }
  if ( v31 )
  {
LABEL_8:
    v16 = 1;
    if ( v32 )
    {
      v26 = 0LL;
      if ( v10 )
      {
        v27 = v13;
        do
        {
          *(_QWORD *)v27 = v26++;
          v27 = (const struct MatchingWorkspaceMapping *)((char *)v27 + 24);
        }
        while ( v26 < v10 );
      }
    }
    if ( v12 )
    {
      v11 = 1;
    }
    else
    {
      lpMem = 0LL;
      if ( v10 )
      {
        v17 = (unsigned __int64 *)v13;
        while ( 1 )
        {
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace(v37, *v17, &v40);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
            break;
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace(*((DesktopData **)a1 + 1), v17[1], &v39);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v24 = 502LL;
            goto LABEL_49;
          }
          v33 = 100;
          MonitorIndexMapForNewDesktop = DesktopMatcher::GetCompatibility(
                                           v40,
                                           v39,
                                           (enum IconLayoutCompatibility *)&v33,
                                           a1);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v24 = 504LL;
            goto LABEL_49;
          }
          if ( v33 == 2 )
            ++v34;
          if ( v33 <= v11 )
            v11 = v33;
          v17 += 3;
          lpMem = (char *)lpMem + 1;
          if ( (unsigned __int64)lpMem >= v10 )
            goto LABEL_20;
        }
        v24 = 500LL;
        goto LABEL_49;
      }
    }
LABEL_20:
    v18 = v36;
    v19 = *(_DWORD *)v36 == v11 && v11;
    if ( v11 != 2 || *((_DWORD *)a1 + 4) != 2 )
      v16 = 0;
    v20 = v35;
    if ( v19 && (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
    {
      if ( v35 >= *((_QWORD *)a1 + 3) )
        goto LABEL_30;
      goto LABEL_31;
    }
    if ( v16 )
    {
      v21 = v34 < *((_QWORD *)a1 + 8);
      if ( v34 == *((_QWORD *)a1 + 8) )
      {
        CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
        v28 = CountOutOfOrderMapEntries(v13, v10);
        v18 = v36;
        v21 = v28 < v29;
      }
    }
    else
    {
      if ( v11 > *(_DWORD *)v36 )
        goto LABEL_31;
      v21 = 0;
    }
    if ( !v21 )
    {
LABEL_30:
      *v38 = *((_DWORD *)a1 + 4) != 0;
      CZeroInitNew::operator delete(v13);
      return 0LL;
    }
LABEL_31:
    v22 = v37;
    *v18 = v11;
    *((_QWORD *)a1 + 4) = v22;
    *((_DWORD *)a1 + 4) = *v18;
    v23 = (const struct MatchingWorkspaceMapping *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v13;
    v13 = v23;
    *((_QWORD *)a1 + 8) = v34;
    *((_QWORD *)a1 + 6) = v10;
    *((_QWORD *)a1 + 3) = v20;
    goto LABEL_30;
  }
  v15 = 0;
LABEL_51:
  CZeroInitNew::operator delete(v13);
  return v15;
}
