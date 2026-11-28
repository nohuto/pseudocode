/*
 * XREFs of ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800417D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180012FB8 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x180012FD4 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180013044 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18003D97C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18003F768 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180040A38 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180040D08 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180042450 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042E68 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18004300C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805834B4 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180583D7C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180583EB4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805842BC (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopCopier::GenerateBaseDesktopIfNeeded(struct DesktopMatchInformation *a1)
{
  int WorkspaceUtilizationInfo; // eax
  unsigned int v3; // ebx
  unsigned __int64 v5; // rbx
  DesktopDictionary *i; // rax
  int Desktop; // eax
  unsigned int v8; // edi
  DesktopData *v9; // rcx
  struct DesktopData *v10; // rdi
  int v11; // eax
  unsigned int v12; // esi
  WorkspaceData *v13; // rdi
  const struct GridWorkspace *v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rdx
  int UtilizedWorkspaceKeys; // eax
  struct DesktopData *v18; // r15
  int DesktopIndex; // eax
  __int64 v20; // rdx
  __int64 *unique; // rax
  __int64 v22; // rdx
  void *v23; // rcx
  WorkspaceData *v24; // rcx
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // r13
  DesktopData *v27; // rcx
  char *v28; // rdi
  unsigned __int64 v29; // rdi
  struct IconGridItemWorker *v30; // r15
  int IconCopies; // eax
  _DWORD *v32; // rax
  unsigned __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // [rsp+20h] [rbp-50h]
  int v39; // [rsp+20h] [rbp-50h]
  bool v40; // [rsp+30h] [rbp-40h] BYREF
  struct DesktopData *v41; // [rsp+38h] [rbp-38h] BYREF
  WorkspaceData *v42; // [rsp+40h] [rbp-30h] BYREF
  struct WorkspaceData *v43; // [rsp+48h] [rbp-28h] BYREF
  struct IconGridItemWorker *v44; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_DWORD *)a1 + 4) != 7 )
    return 0LL;
  v40 = 0;
  v42 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               *((DesktopData **)a1 + 1),
                               0LL,
                               &v40,
                               (unsigned __int64 *)&v42,
                               0LL,
                               0LL);
  v3 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo,
      v38);
    return v3;
  }
  if ( !v40 )
    return 0LL;
  v5 = 0LL;
  for ( i = *(DesktopDictionary **)a1; v5 < *(_QWORD *)(*(_QWORD *)a1 + 72LL); i = *(DesktopDictionary **)a1 )
  {
    Desktop = DesktopDictionary::GetDesktop(i, v5, &v41);
    v8 = Desktop;
    if ( Desktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)Desktop,
        v38);
      return v8;
    }
    v9 = (DesktopData *)*((_QWORD *)a1 + 1);
    v10 = v41;
    if ( v41 != v9 )
    {
      v40 = 0;
      v11 = DesktopData::LooksTheSameToTheUser(v9, v41, *((_BYTE *)a1 + 57), &v40);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v11,
          v38);
        return v12;
      }
      if ( v40 )
        SimpleList<WorkspaceData>::Clear((__int64)v10 + 40);
    }
    ++v5;
  }
  v13 = v42;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v42);
  v14 = (const struct GridWorkspace *)lpMem;
  if ( !lpMem )
  {
    v12 = -2147024882;
    v15 = 2147942414LL;
    v16 = 107LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)v15,
      v38);
    goto LABEL_66;
  }
  UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                            *((DesktopData **)a1 + 1),
                            (struct GridWorkspace *)lpMem,
                            (unsigned __int64)v13);
  v12 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys < 0 )
  {
    v16 = 108LL;
LABEL_24:
    v15 = (unsigned int)UtilizedWorkspaceKeys;
    goto LABEL_25;
  }
  UtilizedWorkspaceKeys = DesktopDictionary::AddDesktop(*(DesktopDictionary **)a1, &v41);
  v12 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys < 0 )
  {
    v16 = 112LL;
    goto LABEL_24;
  }
  v18 = v41;
  UtilizedWorkspaceKeys = DesktopData::Init(v41, v14, (unsigned __int64)v13);
  v12 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys < 0 )
  {
    v16 = 113LL;
    goto LABEL_24;
  }
  DesktopData::GetDesktopKey(v18, &pv);
  v42 = 0LL;
  v40 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(
                   *(DesktopDictionary **)a1,
                   (const unsigned __int16 *)pv,
                   v18,
                   (unsigned __int64 *)&v42,
                   &v40);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v20 = 121LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)DesktopIndex,
      v39);
    goto LABEL_64;
  }
  if ( v40 )
  {
    DesktopIndex = DesktopDictionary::GetDesktop(*(DesktopDictionary **)a1, (unsigned __int64)v42, &v41);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 125LL;
      goto LABEL_54;
    }
    SimpleList<WorkspaceData>::Clear((__int64)v41 + 40);
  }
  *((_QWORD *)a1 + 4) = v18;
  unique = wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&v42, (unsigned __int64)v13);
  v22 = *unique;
  *unique = 0LL;
  v23 = (void *)*((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = v22;
  if ( v23 )
    CZeroInitNew::operator delete(v23);
  v24 = v42;
  v42 = 0LL;
  if ( v24 )
    CZeroInitNew::operator delete(v24);
  *((_QWORD *)a1 + 6) = v13;
  v25 = 0LL;
  v26 = 0LL;
  v27 = (DesktopData *)*((_QWORD *)a1 + 1);
  if ( !*((_QWORD *)v27 + 6) )
  {
LABEL_52:
    DesktopIndex = DesktopData::LinkTo(v27, *((const struct DesktopData **)a1 + 4), a1);
    v12 = DesktopIndex;
    if ( DesktopIndex >= 0 )
    {
      v12 = 0;
      goto LABEL_64;
    }
    v20 = 182LL;
    goto LABEL_54;
  }
  v28 = 0LL;
  v41 = 0LL;
  while ( 1 )
  {
    DesktopIndex = DesktopData::GetWorkspace(v27, v26, &v42);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 148LL;
      goto LABEL_54;
    }
    if ( !WorkspaceData::IsIgnorable(v42) )
      break;
LABEL_51:
    ++v26;
    v27 = (DesktopData *)*((_QWORD *)a1 + 1);
    if ( v26 >= *((_QWORD *)v27 + 6) )
      goto LABEL_52;
  }
  *(_QWORD *)&v28[*((_QWORD *)a1 + 5)] = v25;
  *(_QWORD *)&v28[*((_QWORD *)a1 + 5) + 8] = v26;
  *(_DWORD *)&v28[*((_QWORD *)a1 + 5) + 16] = 0;
  DesktopIndex = DesktopData::GetWorkspace(*((DesktopData **)a1 + 4), v25, &v43);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v20 = 156LL;
    goto LABEL_54;
  }
  v29 = *((_QWORD *)v42 + 11);
  if ( !v29 )
  {
LABEL_50:
    ++v25;
    v28 = (char *)v41 + 24;
    v41 = (struct DesktopData *)((char *)v41 + 24);
    goto LABEL_51;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v44, *((_QWORD *)v42 + 11));
  v30 = v44;
  if ( v44 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v42, v44, v29);
    v12 = IconCopies;
    if ( IconCopies < 0 )
    {
      v36 = (unsigned int)IconCopies;
      v37 = 164LL;
      goto LABEL_59;
    }
    v32 = (_DWORD *)((char *)v30 + 24);
    v33 = v29;
    do
    {
      *v32 = v25;
      v32 += 14;
      --v33;
    }
    while ( v33 );
    v34 = WorkspaceData::AddIcons(v43, v30, v29, v25);
    v12 = v34;
    if ( v34 < 0 )
    {
      v36 = (unsigned int)v34;
      v37 = 172LL;
      goto LABEL_59;
    }
    v35 = WorkspaceData::SetIcons((__int64)v42, (__int64)v30, 0LL, v26);
    v12 = v35;
    if ( v35 < 0 )
    {
      v36 = (unsigned int)v35;
      v37 = 174LL;
      goto LABEL_59;
    }
    v44 = 0LL;
    if ( v30 )
    {
      `eh vector destructor iterator'(
        v30,
        0x38uLL,
        *((_QWORD *)v30 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete[]((char *)v30 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v30 - 1) + 8));
    }
    goto LABEL_50;
  }
  v12 = -2147024882;
  v36 = 2147942414LL;
  v37 = 162LL;
LABEL_59:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v37,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v36,
    v39);
  if ( v30 )
  {
    `eh vector destructor iterator'(
      v30,
      0x38uLL,
      *((_QWORD *)v30 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[]((char *)v30 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v30 - 1) + 8));
  }
LABEL_64:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_66:
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  return v12;
}
