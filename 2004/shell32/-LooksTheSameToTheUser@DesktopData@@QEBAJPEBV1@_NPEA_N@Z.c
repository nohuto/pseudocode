/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805842BC
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18003F768 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18004300C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180043A60 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180583D7C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LooksTheSameToTheUser(DesktopData *this, DesktopData **a2, char a3, bool *a4)
{
  char v4; // r12
  DesktopData *v6; // rsi
  unsigned __int64 v7; // r13
  int WorkspaceUtilizationInfo; // ebx
  __int64 v9; // rdx
  WorkspaceData *v11; // r14
  unsigned __int64 v12; // r15
  _DWORD *v13; // rbx
  unsigned int v14; // esi
  struct GridWorkspace *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  _DWORD *v18; // r12
  int Workspace; // eax
  struct WorkspaceData *v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  _BYTE *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  _BYTE *v27; // rcx
  struct GridWorkspace *v28; // rdx
  WorkspaceData *v29; // r10
  _DWORD *v30; // rcx
  unsigned __int64 v31; // r9
  struct WorkspaceData *v36; // [rsp+50h] [rbp-20h] BYREF
  void *v37; // [rsp+58h] [rbp-18h] BYREF
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a3;
  v6 = this;
  v7 = 0LL;
  *a4 = 0;
  if ( DesktopData::IsLinked(a2) )
    return 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v6, 0LL, 0LL, (unsigned __int64 *)&v37, 0LL, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v9 = 1284LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return (unsigned int)WorkspaceUtilizationInfo;
  }
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               (DesktopData *)a2,
                               0LL,
                               0LL,
                               (unsigned __int64 *)&v36,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v9 = 1285LL;
    goto LABEL_4;
  }
  v11 = v36;
  if ( v37 != v36 )
    return 0LL;
  v12 = *((_QWORD *)v6 + 6);
  wil::make_unique_nothrow<GridWorkspace [0]>(&v37, v12);
  v13 = v37;
  if ( v37 )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v11);
    v15 = (struct GridWorkspace *)lpMem;
    if ( !lpMem )
    {
      v14 = -2147024882;
      v16 = 2147942414LL;
      v17 = 1305LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v16);
      goto LABEL_53;
    }
    if ( v12 )
    {
      v18 = v13 + 4;
      while ( 1 )
      {
        v36 = 0LL;
        Workspace = DesktopData::GetWorkspace(v6, v7, &v36);
        v14 = Workspace;
        if ( Workspace < 0 )
          break;
        v20 = v36;
        *((_QWORD *)v18 - 2) = *((_QWORD *)v36 + 5);
        *((_QWORD *)v18 - 1) = *((_QWORD *)v20 + 6);
        *v18 = *((_DWORD *)v20 + 14);
        ++v7;
        v18 += 5;
        v6 = this;
        if ( v7 >= v12 )
        {
          v4 = a3;
          goto LABEL_17;
        }
      }
      v17 = 1311LL;
      goto LABEL_19;
    }
LABEL_17:
    Workspace = DesktopData::GetUtilizedWorkspaceKeys((DesktopData *)a2, v15, v11);
    v14 = Workspace;
    if ( Workspace < 0 )
    {
      v17 = 1315LL;
LABEL_19:
      v16 = (unsigned int)Workspace;
      goto LABEL_20;
    }
    v21 = 0LL;
    if ( v4 )
    {
      v22 = v12 + 1;
      v23 = 0LL;
      if ( v12 )
      {
        v24 = v13 + 4;
        while ( (*v24 & 1) == 0 )
        {
          ++v23;
          v24 += 20;
          if ( v23 >= v12 )
            goto LABEL_29;
        }
        v22 = v23;
      }
LABEL_29:
      v25 = (unsigned __int64)v11 + 1;
      v26 = 0LL;
      if ( v11 )
      {
        v27 = (char *)v15 + 16;
        while ( (*v27 & 1) == 0 )
        {
          ++v26;
          v27 += 20;
          if ( v26 >= (unsigned __int64)v11 )
            goto LABEL_35;
        }
        v25 = v26;
      }
LABEL_35:
      if ( v22 > v12
        || v25 > (unsigned __int64)v11
        || v13[5 * v22] != *((_DWORD *)v15 + 5 * v25)
        || v13[5 * v22 + 1] != *((_DWORD *)v15 + 5 * v25 + 1) )
      {
        goto LABEL_52;
      }
      v13[5 * v22] = 0;
      *((_DWORD *)v15 + 5 * v25) = 0;
      v21 = 1LL;
    }
    if ( v11 )
    {
      v28 = v15;
      v29 = v11;
      do
      {
        if ( v12 )
        {
          v30 = v13;
          v31 = v12;
          do
          {
            if ( *v30 && *(_DWORD *)v28 && *v30 == *(_DWORD *)v28 && v30[1] == *((_DWORD *)v28 + 1) )
            {
              *v30 = 0;
              *(_DWORD *)v28 = 0;
              ++v21;
            }
            v30 += 5;
            --v31;
          }
          while ( v31 );
        }
        v28 = (struct GridWorkspace *)((char *)v28 + 20);
        v29 = (WorkspaceData *)((char *)v29 - 1);
      }
      while ( v29 );
    }
    *a4 = v21 == (_QWORD)v11;
LABEL_52:
    v14 = 0;
LABEL_53:
    if ( v15 )
      CZeroInitNew::operator delete(v15);
    goto LABEL_55;
  }
  v14 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x517,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
LABEL_55:
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  return v14;
}
