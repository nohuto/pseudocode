/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180585AB4
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800417D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180012C2C (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180013044 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180040A38 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180041734 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180042450 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1805837F4 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  unsigned __int64 v8; // r14
  char *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // r9
  __int64 v12; // rdx
  int IconCopies; // eax
  unsigned __int64 v14; // r12
  char *v15; // rdi
  float v16; // xmm0_4
  int v17; // [rsp+30h] [rbp-40h] BYREF
  float v18[2]; // [rsp+38h] [rbp-38h] BYREF
  struct WorkspaceData *v19; // [rsp+40h] [rbp-30h] BYREF
  struct WorkspaceData *v20; // [rsp+48h] [rbp-28h] BYREF
  struct IconGridItemWorker *v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v19);
  if ( Workspace < 0 )
  {
    v5 = 191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v7 = 0.0;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v20);
  if ( Workspace < 0 )
  {
    v5 = 194LL;
    goto LABEL_3;
  }
  *((_BYTE *)a1[1] + 92) = 1;
  v8 = *((_QWORD *)v19 + 11);
  if ( !v8 )
    return 0LL;
  if ( *((_QWORD *)v20 + 11) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v20 + 10) + *((float *)v20 + 12);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v19 + 10) + *((float *)v19 + 12)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v19, v20, (enum IconLayoutCompatibility *)&v17, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 215LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v21, v8);
  v9 = (char *)v21;
  if ( v21 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v19, v21, v8);
    v10 = IconCopies;
    if ( IconCopies >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0,
        0);
      v14 = 0LL;
      v15 = v9 + 16;
      do
      {
        *((_DWORD *)v15 + 2) = *((_DWORD *)a2 + 2);
        if ( v7 != 0.0 )
          *(float *)v15 = v7 + *(float *)v15;
        if ( v17 == 2 )
        {
          IconCopies = WorkspaceData::GetShift(v19, v20, (struct SIZEF *)v18);
          v10 = IconCopies;
          if ( IconCopies < 0 )
          {
            v12 = 255LL;
            goto LABEL_29;
          }
          v16 = *((float *)v15 + 1) - v18[1];
          *(float *)v15 = *(float *)v15 - v18[0];
          *((float *)v15 + 1) = v16;
        }
        ++v14;
        v15 += 56;
      }
      while ( v14 < v8 );
      IconCopies = WorkspaceData::AddIcons((__int64)v20, (__int64)v9, v8, *((_QWORD *)a2 + 1));
      v10 = IconCopies;
      if ( IconCopies < 0 )
      {
        v12 = 265LL;
        goto LABEL_29;
      }
      v10 = 0;
      goto LABEL_33;
    }
    v12 = 220LL;
LABEL_29:
    v11 = (unsigned int)IconCopies;
  }
  else
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 218LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v11);
LABEL_33:
  if ( v9 )
  {
    `eh vector destructor iterator'(
      v9,
      56LL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[](v9 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v9 - 1) + 8));
  }
  return v10;
}
