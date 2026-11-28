/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C6B00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180043140 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043D04 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043ECC (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180043FB4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180048958 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x1800C6D54 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C6FB4 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C71E4 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C72F4 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180558C14 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r13
  struct IStream *v5; // rdi
  DesktopData *v6; // r12
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  int WorkspaceUtilizationInfo; // ebx
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  unsigned __int16 *v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rdx
  char *v26; // rax
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int16 *v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rax
  unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  char *v38; // r9
  unsigned __int16 v39; // ax
  unsigned __int16 *v40; // rax
  void *v41; // rbx
  _DWORD *v42; // rdi
  int v43; // esi
  __int64 v44; // rdx
  __int64 v45; // r9
  int UtilizedWorkspaceKeys; // eax
  int PtrAt; // eax
  __int64 v48; // rdx
  _DWORD *v49; // r12
  _QWORD *v50; // rcx
  int v51; // eax
  void *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rdx
  unsigned __int16 *v55; // rax
  unsigned int v56; // ecx
  __int64 v57; // rax
  unsigned __int16 *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  char *v61; // r9
  unsigned __int16 v62; // ax
  unsigned __int16 *v63; // rax
  int v64; // [rsp+20h] [rbp-50h]
  bool v65; // [rsp+30h] [rbp-40h] BYREF
  struct IStream *v66; // [rsp+38h] [rbp-38h]
  void *lpMem; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v69[3]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v3 = 0LL;
  v66 = a2;
  pv = this;
  v5 = a2;
  v6 = this;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
      v10 = 64000 - v7;
    else
      v10 = 0LL;
    if ( v7 )
    {
      v11 = &a3[v10];
      v12 = 64000 - v10;
      if ( v10 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v9 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v9 != -2147024774 )
      WorkspaceUtilizationInfo = v9;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 17LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
  }
  v65 = 0;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               v6,
                               &v65,
                               0LL,
                               (unsigned __int64 *)&lpMem,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v30 = 21LL;
    goto LABEL_48;
  }
  if ( !v65 )
    goto LABEL_21;
  if ( a3 )
  {
    v31 = 64000LL;
    v32 = a3;
    do
    {
      if ( !*v32 )
        break;
      ++v32;
      --v31;
    }
    while ( v31 );
    v33 = v31 == 0 ? 0x80070057 : 0;
    if ( v31 )
      v34 = 64000 - v31;
    else
      v34 = 0LL;
    if ( v31 )
    {
      v35 = &a3[v34];
      v36 = 64000 - v34;
      if ( v34 != 64000 )
      {
        v37 = 2147483646LL;
        v38 = (char *)((char *)L"    Has Holes, compressed key =" - (char *)v35);
        do
        {
          if ( !v37 )
            break;
          v39 = *(unsigned __int16 *)((char *)v35 + (_QWORD)v38);
          if ( !v39 )
            break;
          *v35 = v39;
          --v37;
          ++v35;
          --v36;
        }
        while ( v36 );
      }
      v40 = v35 - 1;
      if ( v36 )
        v40 = v35;
      v33 = v36 == 0 ? 0x8007007A : 0;
      *v40 = 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v33 != -2147024774 )
      WorkspaceUtilizationInfo = v33;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 27LL;
      goto LABEL_48;
    }
  }
  v41 = lpMem;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)lpMem);
  v42 = lpMem;
  if ( lpMem )
  {
    UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                              v6,
                              (struct GridWorkspace *)lpMem,
                              (unsigned __int64)v41);
    v43 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v45 = (unsigned int)UtilizedWorkspaceKeys;
      v44 = 31LL;
      goto LABEL_74;
    }
    memset(v69, 0, sizeof(v69));
    PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v69, (unsigned __int64)v41);
    v43 = PtrAt;
    if ( PtrAt < 0 )
    {
      v48 = 33LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v48,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt);
LABEL_112:
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v69);
      goto LABEL_113;
    }
    if ( v41 )
    {
      v49 = v42 + 4;
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v69, v3, &lpMem);
        v43 = PtrAt;
        if ( PtrAt < 0 )
          break;
        ++v3;
        v50 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v49 - 2);
        v50[3] = *((_QWORD *)v49 - 1);
        v51 = *v49;
        v49 += 5;
        *((_DWORD *)v50 + 8) = v51;
        if ( v3 >= (unsigned __int64)v41 )
        {
          v6 = (DesktopData *)pv;
          goto LABEL_82;
        }
      }
      v48 = 37LL;
      goto LABEL_85;
    }
LABEL_82:
    DesktopData::GetDesktopKey(&pv, v69);
    v52 = pv;
    if ( !pv )
    {
      v43 = -2147024809;
      v53 = 43LL;
      goto LABEL_110;
    }
    if ( a3 )
    {
      v43 = StringCchCatW(a3, 64000LL, (char *)pv);
      if ( v43 == -2147024774 )
        v43 = 0;
      if ( v43 < 0 )
      {
        v53 = 48LL;
        goto LABEL_110;
      }
      v54 = 64000LL;
      v55 = a3;
      do
      {
        if ( !*v55 )
          break;
        ++v55;
        --v54;
      }
      while ( v54 );
      v56 = v54 == 0 ? 0x80070057 : 0;
      if ( v54 )
        v57 = 64000 - v54;
      else
        v57 = 0LL;
      if ( v54 )
      {
        v58 = &a3[v57];
        v59 = 64000 - v57;
        if ( v57 != 64000 )
        {
          v60 = 2147483646LL;
          v61 = (char *)((char *)L"\r\n" - (char *)v58);
          do
          {
            if ( !v60 )
              break;
            v62 = *(unsigned __int16 *)((char *)v58 + (_QWORD)v61);
            if ( !v62 )
              break;
            *v58 = v62;
            --v60;
            ++v58;
            --v59;
          }
          while ( v59 );
        }
        v63 = v58 - 1;
        if ( v59 )
          v63 = v58;
        v56 = v59 == 0 ? 0x8007007A : 0;
        *v63 = 0;
      }
      v43 = 0;
      if ( v56 != -2147024774 )
        v43 = v56;
      if ( v43 < 0 )
      {
        v53 = 50LL;
LABEL_110:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v53,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v43);
        if ( v52 )
          CoTaskMemFree(v52);
        goto LABEL_112;
      }
    }
    CoTaskMemFree(v52);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v69);
    CZeroInitNew::operator delete(v42);
    v5 = v66;
LABEL_21:
    WorkspaceUtilizationInfo = DesktopData::WriteVersionInfo(v6, v5, a3);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 53LL;
    }
    else
    {
      WorkspaceUtilizationInfo = DesktopData::WriteLinkedKey(v6, v5, a3);
      if ( WorkspaceUtilizationInfo < 0 )
      {
        v30 = 54LL;
      }
      else
      {
        WorkspaceUtilizationInfo = DesktopData::WriteWorkspaces(v6, v5, a3);
        if ( WorkspaceUtilizationInfo < 0 )
        {
          v30 = 55LL;
        }
        else
        {
          v18 = DesktopData::WriteSerializedDataToTracelog(v6);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x39,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v18,
              v64);
          if ( !a3 )
            return 0LL;
          v19 = 64000LL;
          v20 = a3;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          v21 = v19 == 0 ? 0x80070057 : 0;
          if ( v19 )
            v22 = 64000 - v19;
          else
            v22 = 0LL;
          if ( v19 )
          {
            v23 = &a3[v22];
            v24 = 64000 - v22;
            if ( 64000 != v22 )
            {
              v25 = 2147483646LL;
              v26 = (char *)((char *)L"  Desktop Serialize End\r\n" - (char *)v23);
              do
              {
                if ( !v25 )
                  break;
                v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
                if ( !v27 )
                  break;
                *v23 = v27;
                --v25;
                ++v23;
                --v24;
              }
              while ( v24 );
            }
            v28 = v23 - 1;
            if ( v24 )
              v28 = v23;
            v21 = v24 == 0 ? 0x8007007A : 0;
            *v28 = 0;
          }
          WorkspaceUtilizationInfo = 0;
          if ( v21 != -2147024774 )
            WorkspaceUtilizationInfo = v21;
          if ( WorkspaceUtilizationInfo >= 0 )
            return 0LL;
          v30 = 62LL;
        }
      }
    }
    goto LABEL_48;
  }
  v43 = -2147024882;
  v44 = 30LL;
  v45 = 2147942414LL;
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v44,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v45);
LABEL_113:
  if ( v42 )
    CZeroInitNew::operator delete(v42);
  return (unsigned int)v43;
}
