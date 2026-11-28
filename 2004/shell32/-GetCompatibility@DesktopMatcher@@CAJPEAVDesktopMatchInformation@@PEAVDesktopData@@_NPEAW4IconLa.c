/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180012940
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800415B4 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x180012B94 (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180012C2C (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180012DB0 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x180012FD4 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x180585624 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1805860E8 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        char a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // r15d
  bool v11; // r13
  unsigned __int64 v12; // r12
  const struct MatchingWorkspaceMapping *v13; // rbx
  int MonitorIndexMapForNewDesktop; // eax
  unsigned int v15; // edi
  char v16; // r14
  unsigned __int64 *v17; // r13
  _DWORD *v18; // rdx
  bool v19; // cl
  unsigned __int64 v20; // r11
  bool v21; // al
  const struct MatchingWorkspaceMapping *v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  const struct MatchingWorkspaceMapping *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r10
  int v29; // [rsp+20h] [rbp-51h]
  bool v30; // [rsp+30h] [rbp-41h] BYREF
  char v31; // [rsp+31h] [rbp-40h]
  int v32; // [rsp+34h] [rbp-3Dh] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-39h]
  unsigned __int64 v34; // [rsp+40h] [rbp-31h]
  unsigned __int64 v35; // [rsp+48h] [rbp-29h] BYREF
  enum IconLayoutCompatibility *v36; // [rsp+50h] [rbp-21h]
  DesktopData *v37; // [rsp+58h] [rbp-19h]
  bool *v38; // [rsp+60h] [rbp-11h]
  struct WorkspaceData *v39; // [rsp+68h] [rbp-9h] BYREF
  struct WorkspaceData *v40; // [rsp+70h] [rbp-1h] BYREF
  void *lpMem; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v36 = a4;
  v31 = a3;
  v37 = a2;
  v38 = a5;
  *a5 = 0;
  v35 = 0LL;
  v33 = 0LL;
  v7 = DesktopMatcher::CheckAgainstConstraints(a1, a2, &v30, &v35);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v7,
      v29);
    return v8;
  }
  if ( !v30 )
    return 0LL;
  v10 = 100;
  v11 = 0;
  v30 = 0;
  v12 = *((_QWORD *)a2 + 6);
  wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v12);
  v13 = (const struct MatchingWorkspaceMapping *)lpMem;
  if ( !lpMem )
  {
    v15 = -2147024882;
    v23 = 2147942414LL;
    v24 = 467LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v23,
      v29);
    goto LABEL_50;
  }
  if ( !*((_BYTE *)a1 + 56) )
  {
    MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                     a2,
                                     a1,
                                     (struct MatchingWorkspaceMapping *)lpMem,
                                     v12,
                                     &v30);
    v15 = MonitorIndexMapForNewDesktop;
    if ( MonitorIndexMapForNewDesktop >= 0 )
    {
      v11 = v30;
      goto LABEL_8;
    }
    v24 = 476LL;
LABEL_48:
    v23 = (unsigned int)MonitorIndexMapForNewDesktop;
    goto LABEL_49;
  }
  v30 = 0;
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                   a2,
                                   a1,
                                   (struct MatchingWorkspaceMapping *)lpMem,
                                   v12,
                                   &v30);
  v15 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop < 0 )
  {
    v24 = 471LL;
    goto LABEL_48;
  }
  if ( v30 )
  {
LABEL_8:
    v16 = 1;
    if ( v31 )
    {
      v25 = 0LL;
      if ( v12 )
      {
        v26 = v13;
        do
        {
          *(_QWORD *)v26 = v25++;
          v26 = (const struct MatchingWorkspaceMapping *)((char *)v26 + 24);
        }
        while ( v25 < v12 );
      }
    }
    if ( v11 )
    {
      v10 = 1;
    }
    else
    {
      v34 = 0LL;
      if ( v12 )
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
            goto LABEL_48;
          }
          v32 = 100;
          MonitorIndexMapForNewDesktop = DesktopMatcher::GetCompatibility(
                                           v40,
                                           v39,
                                           (enum IconLayoutCompatibility *)&v32,
                                           a1);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v24 = 504LL;
            goto LABEL_48;
          }
          if ( v32 == 2 )
            ++v33;
          if ( v32 <= v10 )
            v10 = v32;
          ++v34;
          v17 += 3;
          if ( v34 >= v12 )
            goto LABEL_20;
        }
        v24 = 500LL;
        goto LABEL_48;
      }
    }
LABEL_20:
    v18 = v36;
    v19 = *(_DWORD *)v36 == v10 && v10;
    if ( v10 != 2 || *((_DWORD *)a1 + 4) != 2 )
      v16 = 0;
    v20 = v35;
    if ( v19 && (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
    {
      v21 = v35 < *((_QWORD *)a1 + 3);
    }
    else if ( v16 )
    {
      v21 = v33 < *((_QWORD *)a1 + 8);
      if ( v33 == *((_QWORD *)a1 + 8) )
      {
        CountOutOfOrderMapEntries(v13, v12);
        v27 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
        v21 = v28 < v27;
        v18 = v36;
      }
    }
    else
    {
      if ( v10 > *(_DWORD *)v36 )
      {
LABEL_32:
        *v18 = v10;
        *((_QWORD *)a1 + 4) = v37;
        *((_DWORD *)a1 + 4) = *v18;
        v22 = (const struct MatchingWorkspaceMapping *)*((_QWORD *)a1 + 5);
        *((_QWORD *)a1 + 5) = v13;
        v13 = v22;
        *((_QWORD *)a1 + 6) = v12;
        *((_QWORD *)a1 + 3) = v20;
        *((_QWORD *)a1 + 8) = v33;
LABEL_30:
        *v38 = *((_DWORD *)a1 + 4) != 0;
        if ( v13 )
          CZeroInitNew::operator delete(v13);
        return 0LL;
      }
      v21 = 0;
    }
    if ( !v21 )
      goto LABEL_30;
    goto LABEL_32;
  }
  v15 = 0;
LABEL_50:
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  return v15;
}
