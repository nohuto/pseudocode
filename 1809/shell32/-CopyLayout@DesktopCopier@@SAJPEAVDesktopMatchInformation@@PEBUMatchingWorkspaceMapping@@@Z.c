/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180556004
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18002BEF0 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008CD8 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180009170 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18002BE74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18002D584 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18002D754 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x180554590 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  struct WorkspaceData *v8; // r13
  unsigned __int64 v9; // r15
  struct WorkspaceData *v10; // r14
  char *v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r9
  int IconCopies; // eax
  struct WorkspaceData *v16; // rcx
  char *v17; // rdi
  float v18; // xmm0_4
  int v19; // [rsp+30h] [rbp-30h] BYREF
  struct WorkspaceData *v20; // [rsp+38h] [rbp-28h] BYREF
  struct WorkspaceData *v21; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v21);
  if ( Workspace < 0 )
  {
    v5 = 191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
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
  v8 = v21;
  *((_BYTE *)a1[1] + 92) = 1;
  v9 = *((_QWORD *)v8 + 11);
  if ( !v9 )
    return 0LL;
  v10 = v20;
  if ( *((_QWORD *)v20 + 11) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v20 + 10) + *((float *)v20 + 12);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v8 + 10) + *((float *)v8 + 12)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v8, v20, (enum IconLayoutCompatibility *)&v19, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 215LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v21, v9);
  v11 = (char *)v21;
  if ( v21 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v8, v21, v9);
    v12 = IconCopies;
    if ( IconCopies >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService();
      v16 = 0LL;
      v21 = 0LL;
      v17 = v11 + 16;
      do
      {
        *((_DWORD *)v17 + 2) = *((_DWORD *)a2 + 2);
        if ( v7 != 0.0 )
          *(float *)v17 = v7 + *(float *)v17;
        if ( v19 == 2 )
        {
          IconCopies = WorkspaceData::GetShift(v8, v10, (struct SIZEF *)&v20);
          v12 = IconCopies;
          if ( IconCopies < 0 )
          {
            v13 = 255LL;
            goto LABEL_29;
          }
          v18 = *((float *)v17 + 1) - *((float *)&v20 + 1);
          v16 = v21;
          *(float *)v17 = *(float *)v17 - *(float *)&v20;
          *((float *)v17 + 1) = v18;
        }
        v16 = (struct WorkspaceData *)((char *)v16 + 1);
        v17 += 48;
        v21 = v16;
      }
      while ( (unsigned __int64)v16 < v9 );
      IconCopies = WorkspaceData::AddIcons((__int64)v10, (__int64)v11, v9, *((_QWORD *)a2 + 1));
      v12 = IconCopies;
      if ( IconCopies < 0 )
      {
        v13 = 265LL;
        goto LABEL_29;
      }
      v12 = 0;
      goto LABEL_33;
    }
    v13 = 220LL;
LABEL_29:
    v14 = (unsigned int)IconCopies;
  }
  else
  {
    v12 = -2147024882;
    v13 = 218LL;
    v14 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v14);
LABEL_33:
  if ( v11 )
  {
    `vector destructor iterator'(
      v11,
      48LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v11 - 8);
  }
  return v12;
}
