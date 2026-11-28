/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180004D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18000270C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180002794 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180003704 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180003E10 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180003F7C (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180004080 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18000449C (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180004564 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1804D8D44 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804DD3F0 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r14
  int v6; // edi
  __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  char *v12; // r9
  unsigned __int16 v13; // ax
  int WorkspaceUtilizationInfo; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  char *v25; // rax
  signed __int64 v26; // r8
  __int16 v27; // dx
  int v29; // ebx
  __int64 v30; // rcx
  unsigned __int16 *v31; // rax
  int v32; // edx
  __int64 v33; // rax
  char *v34; // rdx
  __int64 v35; // rax
  signed __int64 v36; // r8
  __int16 v37; // r9
  char *v38; // rax
  int v39; // ebx
  void *v40; // rbx
  _DWORD *v41; // rdi
  int v42; // esi
  int UtilizedWorkspaceKeys; // eax
  int v44; // eax
  unsigned __int64 v45; // rbp
  _DWORD *v46; // r14
  int PtrAt; // eax
  _QWORD *v48; // rcx
  int v49; // eax
  void *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned __int16 *v53; // rax
  int v54; // edx
  __int64 v55; // rax
  char *v56; // rdx
  __int64 v57; // rax
  signed __int64 v58; // r8
  __int16 v59; // r9
  char *v60; // rax
  int v61; // [rsp+20h] [rbp-88h]
  int v62; // [rsp+20h] [rbp-88h]
  bool v63; // [rsp+30h] [rbp-78h] BYREF
  void *lpMem; // [rsp+38h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v66[3]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  pv = a3;
  v3 = a3;
  v6 = -2147024809;
  v7 = 2147483646LL;
  if ( !a3 )
  {
LABEL_13:
    v63 = 0;
    lpMem = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                                 this,
                                 &v63,
                                 0LL,
                                 (unsigned __int64 *)&lpMem,
                                 0LL,
                                 0LL);
    v15 = WorkspaceUtilizationInfo;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo,
        v62);
      return v15;
    }
    if ( !v63 )
      goto LABEL_15;
    if ( v3 )
    {
      v30 = 64000LL;
      v31 = v3;
      do
      {
        if ( !*v31 )
          break;
        ++v31;
        --v30;
      }
      while ( v30 );
      v32 = -2147024809;
      if ( v30 )
        v32 = 0;
      v33 = 64000 - v30;
      if ( v30 )
      {
        v34 = (char *)&v3[v33];
        if ( v33 != 64000 )
        {
          v35 = 2147483646LL;
          v36 = (char *)L"    Has Holes, compressed key =" - v34;
          do
          {
            if ( !v35 )
              break;
            v37 = *(_WORD *)&v34[v36];
            if ( !v37 )
              break;
            *(_WORD *)v34 = v37;
            --v35;
            v34 += 2;
            --v30;
          }
          while ( v30 );
        }
        v38 = v34 - 2;
        if ( v30 )
          v38 = v34;
        v32 = -2147024774;
        if ( v30 )
          v32 = 0;
        *(_WORD *)v38 = 0;
      }
      v39 = 0;
      if ( v32 != -2147024774 )
        v39 = v32;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v39,
          v62);
        return (unsigned int)v39;
      }
    }
    v40 = lpMem;
    wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, lpMem);
    v41 = lpMem;
    if ( !lpMem )
    {
      v42 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v62);
LABEL_97:
      CZeroInitNew::operator delete(v41);
      return (unsigned int)v42;
    }
    UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                              this,
                              (struct GridWorkspace *)lpMem,
                              (unsigned __int64)v40);
    v42 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)UtilizedWorkspaceKeys,
        v62);
      goto LABEL_97;
    }
    memset(v66, 0, sizeof(v66));
    v44 = SimpleList<GridWorkspaceWorker>::Alloc(v66, (unsigned __int64)v40);
    v42 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v44,
        v62);
LABEL_96:
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v66);
      goto LABEL_97;
    }
    v45 = 0LL;
    if ( v40 )
    {
      v46 = v41 + 4;
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v66, v45, &lpMem);
        v42 = PtrAt;
        if ( PtrAt < 0 )
          break;
        ++v45;
        v48 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v46 - 2);
        v48[3] = *((_QWORD *)v46 - 1);
        v49 = *v46;
        v46 += 5;
        *((_DWORD *)v48 + 8) = v49;
        if ( v45 >= (unsigned __int64)v40 )
        {
          v3 = (unsigned __int16 *)pv;
          goto LABEL_67;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt,
        v62);
      goto LABEL_96;
    }
LABEL_67:
    DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v66);
    v50 = pv;
    if ( !pv )
    {
      v42 = -2147024809;
      v51 = 43LL;
      goto LABEL_94;
    }
    if ( v3 )
    {
      v42 = StringCchCatW(v3, 0xFA00uLL, (const unsigned __int16 *)pv);
      if ( (int)(v42 + 0x80000000) >= 0 && v42 != -2147024774 )
      {
        v51 = 48LL;
        goto LABEL_94;
      }
      v52 = 64000LL;
      v53 = v3;
      do
      {
        if ( !*v53 )
          break;
        ++v53;
        --v52;
      }
      while ( v52 );
      v54 = -2147024809;
      if ( v52 )
        v54 = 0;
      v55 = 64000 - v52;
      if ( v52 )
      {
        v56 = (char *)&v3[v55];
        if ( v55 != 64000 )
        {
          v57 = 2147483646LL;
          v58 = (char *)L"\r\n" - v56;
          do
          {
            if ( !v57 )
              break;
            v59 = *(_WORD *)&v56[v58];
            if ( !v59 )
              break;
            *(_WORD *)v56 = v59;
            --v57;
            v56 += 2;
            --v52;
          }
          while ( v52 );
        }
        v60 = v56 - 2;
        if ( v52 )
          v60 = v56;
        v54 = -2147024774;
        if ( v52 )
          v54 = 0;
        *(_WORD *)v60 = 0;
      }
      v42 = 0;
      if ( v54 != -2147024774 )
        v42 = v54;
      if ( v42 < 0 )
      {
        v51 = 50LL;
LABEL_94:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v51,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v42,
          v62);
        if ( v50 )
          CoTaskMemFree(v50);
        goto LABEL_96;
      }
    }
    if ( v50 )
      CoTaskMemFree(v50);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v66);
    CZeroInitNew::operator delete(v41);
    v6 = -2147024809;
LABEL_15:
    v16 = DesktopData::WriteVersionInfo(this, a2, v3);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16,
        v62);
      return v17;
    }
    else
    {
      v18 = DesktopData::WriteLinkedKey((const wchar_t **)this, a2, v3);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v18,
          v62);
        return v19;
      }
      else
      {
        v20 = DesktopData::WriteWorkspaces(this, a2, v3);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x37,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v20,
            v62);
          return v21;
        }
        else
        {
          v22 = DesktopData::WriteSerializedDataToTracelog(this);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x39,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v22,
              v62);
          if ( v3 )
          {
            v23 = 64000LL;
            v24 = v3;
            while ( *v24 )
            {
              ++v24;
              if ( !--v23 )
                goto LABEL_31;
            }
            v6 = 0;
            v25 = (char *)&v3[64000 - v23];
            v26 = (char *)L"  Desktop Serialize End\r\n" - v25;
            while ( v7 )
            {
              v27 = *(_WORD *)&v25[v26];
              if ( !v27 )
                break;
              *(_WORD *)v25 = v27;
              --v7;
              v25 += 2;
              if ( !--v23 )
              {
                v25 -= 2;
                v6 = -2147024774;
                break;
              }
            }
            *(_WORD *)v25 = 0;
            if ( v6 == -2147024774 )
              return 0LL;
LABEL_31:
            if ( v6 >= 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3E,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v6,
              v62);
            return (unsigned int)v6;
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
  }
  v8 = 64000LL;
  v9 = a3;
  while ( *v9 )
  {
    ++v9;
    if ( !--v8 )
    {
      v29 = -2147024809;
      goto LABEL_12;
    }
  }
  v29 = 0;
  v10 = &a3[64000 - v8];
  v11 = 2147483646LL;
  v12 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v10);
  while ( v11 )
  {
    v13 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v12);
    if ( !v13 )
      break;
    *v10 = v13;
    --v11;
    ++v10;
    if ( !--v8 )
    {
      --v10;
      v29 = -2147024774;
      break;
    }
  }
  *v10 = 0;
  if ( v29 == -2147024774 )
    goto LABEL_13;
LABEL_12:
  if ( v29 >= 0 )
    goto LABEL_13;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v29,
    v61);
  return (unsigned int)v29;
}
