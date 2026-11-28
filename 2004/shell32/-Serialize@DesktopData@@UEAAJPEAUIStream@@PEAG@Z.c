/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18003F768 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x1800419F8 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180041A84 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180041CB0 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18004300C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043384 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043548 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800B6E38 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800B7308 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180583D7C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  struct IStream *v4; // rdi
  DesktopData *v5; // r12
  unsigned __int64 v6; // r13
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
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
  __int64 v23; // rsi
  unsigned __int16 *v24; // rcx
  __int64 v25; // rdx
  char *v26; // rax
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int16 *v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int16 *v36; // rdx
  __int64 v37; // r8
  char *v38; // r9
  unsigned __int16 v39; // ax
  unsigned __int16 *v40; // rax
  void *v41; // r15
  _DWORD *v42; // rbx
  int v43; // edi
  __int64 v44; // r9
  __int64 v45; // rdx
  int UtilizedWorkspaceKeys; // eax
  int PtrAt; // eax
  __int64 v48; // rdx
  _DWORD *v49; // r12
  _QWORD *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rdx
  unsigned __int16 *v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned __int16 *v58; // rdx
  __int64 v59; // r8
  char *v60; // r9
  unsigned __int16 v61; // ax
  unsigned __int16 *v62; // rax
  int v63; // [rsp+20h] [rbp-60h]
  bool v64; // [rsp+30h] [rbp-50h] BYREF
  DesktopData *v65; // [rsp+38h] [rbp-48h]
  struct IStream *v66; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v69[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a2;
  v66 = a2;
  v5 = this;
  v65 = this;
  v6 = 0LL;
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
      v11 = 64000 - v10;
      v12 = &a3[v10];
      if ( v10 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v12);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v12++ = v15;
          --v13;
          --v11;
        }
        while ( v11 );
      }
      v16 = v12 - 1;
      if ( v11 )
        v16 = v12;
      *v16 = 0;
      v9 = v11 == 0 ? 0x8007007A : 0;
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
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo,
        v63);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
  }
  v64 = 0;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               v5,
                               &v64,
                               0LL,
                               (unsigned __int64 *)&lpMem,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v30 = 21LL;
    goto LABEL_48;
  }
  if ( !v64 )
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
      v35 = 64000 - v34;
      v36 = &a3[v34];
      if ( v34 != 64000 )
      {
        v37 = 2147483646LL;
        v38 = (char *)((char *)L"    Has Holes, compressed key =" - (char *)v36);
        do
        {
          if ( !v37 )
            break;
          v39 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v38);
          if ( !v39 )
            break;
          *v36++ = v39;
          --v37;
          --v35;
        }
        while ( v35 );
      }
      v40 = v36 - 1;
      if ( v35 )
        v40 = v36;
      *v40 = 0;
      v33 = v35 == 0 ? 0x8007007A : 0;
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
                              v5,
                              (struct GridWorkspace *)lpMem,
                              (unsigned __int64)v41);
    v43 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v44 = (unsigned int)UtilizedWorkspaceKeys;
      v45 = 31LL;
      goto LABEL_74;
    }
    memset(v69, 0, sizeof(v69));
    PtrAt = SimpleList<GridWorkspaceWorker>::Alloc((__int64)v69, (unsigned __int64)v41);
    v43 = PtrAt;
    if ( PtrAt < 0 )
    {
      v48 = 33LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt,
        v63);
LABEL_112:
      SimpleList<GridWorkspaceWorker>::Clear(v69);
      goto LABEL_113;
    }
    if ( v41 )
    {
      v49 = v42 + 4;
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v69, v6, &lpMem);
        v43 = PtrAt;
        if ( PtrAt < 0 )
          break;
        v50 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v49 - 2);
        v50[3] = *((_QWORD *)v49 - 1);
        *((_DWORD *)v50 + 8) = *v49;
        ++v6;
        v49 += 5;
        if ( v6 >= (unsigned __int64)v41 )
        {
          v5 = v65;
          goto LABEL_82;
        }
      }
      v48 = 37LL;
      goto LABEL_85;
    }
LABEL_82:
    DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v69);
    v51 = pv;
    if ( !pv )
    {
      v43 = -2147024809;
      v52 = 43LL;
      goto LABEL_110;
    }
    if ( a3 )
    {
      v43 = StringCchCatW(a3, 0xFA00uLL, (const unsigned __int16 *)pv);
      if ( v43 == -2147024774 )
        v43 = 0;
      if ( v43 < 0 )
      {
        v52 = 48LL;
        goto LABEL_110;
      }
      v53 = 64000LL;
      v54 = a3;
      do
      {
        if ( !*v54 )
          break;
        ++v54;
        --v53;
      }
      while ( v53 );
      v55 = v53 == 0 ? 0x80070057 : 0;
      if ( v53 )
        v56 = 64000 - v53;
      else
        v56 = 0LL;
      if ( v53 )
      {
        v57 = 64000 - v56;
        v58 = &a3[v56];
        if ( v56 != 64000 )
        {
          v59 = 2147483646LL;
          v60 = (char *)((char *)L"\r\n" - (char *)v58);
          do
          {
            if ( !v59 )
              break;
            v61 = *(unsigned __int16 *)((char *)v58 + (_QWORD)v60);
            if ( !v61 )
              break;
            *v58++ = v61;
            --v59;
            --v57;
          }
          while ( v57 );
        }
        v62 = v58 - 1;
        if ( v57 )
          v62 = v58;
        *v62 = 0;
        v55 = v57 == 0 ? 0x8007007A : 0;
      }
      v43 = 0;
      if ( v55 != -2147024774 )
        v43 = v55;
      if ( v43 < 0 )
      {
        v52 = 50LL;
LABEL_110:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v43,
          v63);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_112;
      }
      v51 = pv;
    }
    if ( v51 )
      CoTaskMemFree(v51);
    SimpleList<GridWorkspaceWorker>::Clear(v69);
    CZeroInitNew::operator delete(v42);
    v4 = v66;
LABEL_21:
    WorkspaceUtilizationInfo = DesktopData::WriteVersionInfo(v5, v4, a3);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 53LL;
    }
    else
    {
      WorkspaceUtilizationInfo = DesktopData::WriteLinkedKey((const wchar_t **)v5, v4, a3);
      if ( WorkspaceUtilizationInfo < 0 )
      {
        v30 = 54LL;
      }
      else
      {
        WorkspaceUtilizationInfo = DesktopData::WriteWorkspaces(v5, v4, a3);
        if ( WorkspaceUtilizationInfo < 0 )
        {
          v30 = 55LL;
        }
        else
        {
          v18 = DesktopData::WriteSerializedDataToTracelog(v5);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x39,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v18,
              v63);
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
            v23 = 64000 - v22;
            v24 = &a3[v22];
            if ( 64000 != v22 )
            {
              v25 = 2147483646LL;
              v26 = (char *)((char *)L"  Desktop Serialize End\r\n" - (char *)v24);
              do
              {
                if ( !v25 )
                  break;
                v27 = *(unsigned __int16 *)((char *)v24 + (_QWORD)v26);
                if ( !v27 )
                  break;
                *v24++ = v27;
                --v25;
                --v23;
              }
              while ( v23 );
            }
            v28 = v24 - 1;
            if ( v23 )
              v28 = v24;
            *v28 = 0;
            v21 = v23 == 0 ? 0x8007007A : 0;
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
  v44 = 2147942414LL;
  v45 = 30LL;
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v45,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v44,
    v63);
LABEL_113:
  if ( v42 )
    CZeroInitNew::operator delete(v42);
  return (unsigned int)v43;
}
