/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x180559138
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800C8E1C (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180043140 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004388C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004393C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180048958 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180558C14 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopData::LooksTheSameToTheUser(
        DesktopData *this,
        const struct DesktopData *a2,
        char a3,
        bool *a4)
{
  DesktopData *v4; // rsi
  unsigned __int64 v5; // r13
  char v6; // r12
  int WorkspaceUtilizationInfo; // ebx
  __int64 v9; // rdx
  WorkspaceData *v11; // r14
  unsigned __int64 v12; // r15
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  char *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r9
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
  _DWORD *v28; // rdx
  WorkspaceData *v29; // r10
  _DWORD *v30; // rcx
  unsigned __int64 v31; // r9
  struct WorkspaceData *v36; // [rsp+50h] [rbp-20h] BYREF
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = this;
  v5 = 0LL;
  *a4 = 0;
  v6 = a3;
  if ( !DesktopData::IsLinked((DesktopData **)a2) )
  {
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                                 v4,
                                 0LL,
                                 0LL,
                                 (unsigned __int64 *)&lpMem,
                                 0LL,
                                 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v9 = 1234LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                                 a2,
                                 0LL,
                                 0LL,
                                 (unsigned __int64 *)&v36,
                                 0LL,
                                 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v9 = 1235LL;
      goto LABEL_4;
    }
    v11 = v36;
    if ( lpMem == v36 )
    {
      v12 = *((_QWORD *)v4 + 6);
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, v12);
      v13 = lpMem;
      if ( !lpMem )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E5,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8007000ELL);
        return v14;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v11);
      v15 = (char *)lpMem;
      if ( !lpMem )
      {
        v14 = -2147024882;
        v16 = 1255LL;
        v17 = 2147942414LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v17);
LABEL_53:
        if ( v15 )
          CZeroInitNew::operator delete(v15);
        CZeroInitNew::operator delete(v13);
        return v14;
      }
      if ( v12 )
      {
        v18 = v13 + 4;
        while ( 1 )
        {
          v36 = 0LL;
          Workspace = DesktopData::GetWorkspace(v4, v5, &v36);
          v14 = Workspace;
          if ( Workspace < 0 )
            break;
          v20 = v36;
          ++v5;
          v4 = this;
          *((_QWORD *)v18 - 2) = *((_QWORD *)v36 + 5);
          *((_QWORD *)v18 - 1) = *((_QWORD *)v20 + 6);
          *v18 = *((_DWORD *)v20 + 14);
          v18 += 5;
          if ( v5 >= v12 )
          {
            v6 = a3;
            goto LABEL_17;
          }
        }
        v16 = 1261LL;
        goto LABEL_19;
      }
LABEL_17:
      Workspace = DesktopData::GetUtilizedWorkspaceKeys(a2, (struct GridWorkspace *)v15, v11);
      v14 = Workspace;
      if ( Workspace < 0 )
      {
        v16 = 1265LL;
LABEL_19:
        v17 = (unsigned int)Workspace;
        goto LABEL_20;
      }
      v21 = 0LL;
      if ( v6 )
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
          v27 = v15 + 16;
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
          || v13[5 * v22] != *(_DWORD *)&v15[20 * v25]
          || v13[5 * v22 + 1] != *(_DWORD *)&v15[20 * v25 + 4] )
        {
          goto LABEL_52;
        }
        v13[5 * v22] = 0;
        v21 = 1LL;
        *(_DWORD *)&v15[20 * v25] = 0;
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
              if ( *v30 && *v28 && *v30 == *v28 && v30[1] == v28[1] )
              {
                *v30 = 0;
                ++v21;
                *v28 = 0;
              }
              v30 += 5;
              --v31;
            }
            while ( v31 );
          }
          v28 += 5;
          v29 = (WorkspaceData *)((char *)v29 - 1);
        }
        while ( v29 );
      }
      *a4 = v21 == (_QWORD)v11;
LABEL_52:
      v14 = 0;
      goto LABEL_53;
    }
  }
  return 0LL;
}
