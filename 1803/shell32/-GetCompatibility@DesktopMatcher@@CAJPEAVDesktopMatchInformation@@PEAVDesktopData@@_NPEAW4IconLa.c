/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804DF7BC
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180003558 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x1804DF178 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x1804DF1E0 (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFA60 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?IsBetterCompatibilityThanThis@DesktopMatchInformation@@QEAA_NW4IconLayoutCompatibility@@0_K1PEBUMatchingWorkspaceMapping@@1@Z @ 0x1804E0194 (-IsBetterCompatibilityThanThis@DesktopMatchInformation@@QEAA_NW4IconLayoutCompatibility@@0_K1PEB.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804E0D70 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804E0FE8 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        DesktopData ***a1,
        struct DesktopData *a2,
        char a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  DesktopData *v5; // r13
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v10; // r14
  int v11; // r15d
  bool v12; // r12
  _QWORD *v13; // rbx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r9
  int MonitorIndexMapForNewDesktop; // eax
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r13
  unsigned __int64 *v21; // r12
  unsigned __int64 v22; // rdi
  DesktopData **v23; // r12
  enum IconLayoutCompatibility *v24; // rax
  DesktopData **v25; // rax
  bool v26; // [rsp+40h] [rbp-31h] BYREF
  char v27; // [rsp+41h] [rbp-30h]
  DesktopData *v28; // [rsp+48h] [rbp-29h]
  DesktopData **v29; // [rsp+50h] [rbp-21h]
  unsigned __int64 v30; // [rsp+58h] [rbp-19h] BYREF
  enum IconLayoutCompatibility *v31; // [rsp+60h] [rbp-11h]
  bool *v32; // [rsp+68h] [rbp-9h]
  struct WorkspaceData *v33; // [rsp+70h] [rbp-1h] BYREF
  struct WorkspaceData *v34; // [rsp+78h] [rbp+7h] BYREF
  void *lpMem; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v31 = a4;
  v5 = a2;
  v27 = a3;
  v28 = a2;
  *a5 = 0;
  v32 = a5;
  v30 = 0LL;
  v29 = 0LL;
  v7 = DesktopMatcher::CheckAgainstConstraints(
         (const struct DesktopMatchInformation *)a1,
         (DesktopData **)a2,
         &v26,
         &v30);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !v26 )
    return 0LL;
  v10 = *((_QWORD *)v5 + 6);
  v26 = 0;
  v11 = 100;
  v12 = 0;
  wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v10);
  v13 = lpMem;
  if ( !lpMem )
  {
    v14 = -2147024882;
    v15 = 467LL;
    v16 = 2147942414LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v16);
    goto LABEL_40;
  }
  if ( !*((_BYTE *)a1 + 56) )
  {
    MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                     v5,
                                     (const struct DesktopMatchInformation *)a1,
                                     (struct MatchingWorkspaceMapping *)lpMem,
                                     v10,
                                     &v26);
    v14 = MonitorIndexMapForNewDesktop;
    if ( MonitorIndexMapForNewDesktop < 0 )
    {
      v15 = 476LL;
      goto LABEL_38;
    }
    v12 = v26;
    goto LABEL_14;
  }
  v26 = 0;
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                   v5,
                                   (const struct DesktopMatchInformation *)a1,
                                   (struct MatchingWorkspaceMapping *)lpMem,
                                   v10,
                                   &v26);
  v14 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop < 0 )
  {
    v15 = 471LL;
LABEL_38:
    v16 = (unsigned int)MonitorIndexMapForNewDesktop;
    goto LABEL_39;
  }
  if ( v26 )
  {
LABEL_14:
    if ( v27 )
    {
      v18 = 0LL;
      if ( v10 )
      {
        v19 = v13;
        do
        {
          *v19 = v18++;
          v19 += 3;
        }
        while ( v18 < v10 );
      }
    }
    if ( v12 )
    {
      v11 = 1;
    }
    else
    {
      v20 = 0LL;
      if ( v10 )
      {
        v21 = v13;
        while ( 1 )
        {
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace((DesktopData **)v28, *v21, &v34);
          v14 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
            break;
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace(a1[1], v21[1], &v33);
          v14 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v15 = 502LL;
            goto LABEL_38;
          }
          LODWORD(lpMem) = 100;
          MonitorIndexMapForNewDesktop = DesktopMatcher::GetCompatibility(
                                           v34,
                                           v33,
                                           (enum IconLayoutCompatibility *)&lpMem,
                                           (const struct DesktopMatchInformation *)a1);
          v14 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v15 = 504LL;
            goto LABEL_38;
          }
          if ( (_DWORD)lpMem == 2 )
            v29 = (DesktopData **)((char *)v29 + 1);
          if ( (int)lpMem <= v11 )
            v11 = (int)lpMem;
          ++v20;
          v21 += 3;
          if ( v20 >= v10 )
            goto LABEL_30;
        }
        v15 = 500LL;
        goto LABEL_38;
      }
LABEL_30:
      v5 = v28;
    }
    v22 = v30;
    v23 = v29;
    if ( (unsigned __int8)DesktopMatchInformation::IsBetterCompatibilityThanThis(
                            a1,
                            (unsigned int)v11,
                            *(unsigned int *)v31,
                            v30,
                            v29,
                            v13,
                            v10) )
    {
      v24 = v31;
      *(_DWORD *)v31 = v11;
      a1[4] = (DesktopData **)v5;
      *((_DWORD *)a1 + 4) = *(_DWORD *)v24;
      v25 = a1[5];
      a1[5] = (DesktopData **)v13;
      v13 = v25;
      a1[6] = (DesktopData **)v10;
      a1[3] = (DesktopData **)v22;
      a1[8] = v23;
    }
    *v32 = *((_DWORD *)a1 + 4) != 0;
    CZeroInitNew::operator delete(v13);
    return 0LL;
  }
  v14 = 0;
LABEL_40:
  CZeroInitNew::operator delete(v13);
  return v14;
}
