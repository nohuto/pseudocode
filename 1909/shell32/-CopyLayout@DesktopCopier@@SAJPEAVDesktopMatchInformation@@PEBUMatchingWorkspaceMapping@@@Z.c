/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18055AA0C
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18007B708 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007B824 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18007BE00 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18007BED8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18007E8DC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18007F754 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180557C20 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x180557CC4 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180559E2C (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 */

__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  struct WorkspaceData *v8; // r13
  unsigned __int64 v9; // r14
  struct WorkspaceData *v10; // r15
  char *v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r9
  int IconCopies; // eax
  __int64 v16; // rcx
  struct WorkspaceData *v17; // rcx
  char *v18; // rdi
  float v19; // xmm0_4
  int v20; // [rsp+30h] [rbp-30h] BYREF
  struct WorkspaceData *v21; // [rsp+38h] [rbp-28h] BYREF
  struct WorkspaceData *v22; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v22);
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
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v21);
  if ( Workspace < 0 )
  {
    v5 = 194LL;
    goto LABEL_3;
  }
  v8 = v22;
  *((_BYTE *)a1[1] + 92) = 1;
  v9 = *((_QWORD *)v8 + 11);
  if ( !v9 )
    return 0LL;
  v10 = v21;
  if ( *((_QWORD *)v21 + 11) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v21 + 10) + *((float *)v21 + 12);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v8 + 10) + *((float *)v8 + 12)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v8, v21, (enum IconLayoutCompatibility *)&v20, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 215LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v22, v9);
  v11 = (char *)v22;
  if ( v22 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v8, v22, v9);
    v12 = IconCopies;
    if ( IconCopies >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v16);
      v17 = 0LL;
      v22 = 0LL;
      v18 = v11 + 16;
      do
      {
        *((_DWORD *)v18 + 2) = *((_DWORD *)a2 + 2);
        if ( v7 != 0.0 )
          *(float *)v18 = v7 + *(float *)v18;
        if ( v20 == 2 )
        {
          IconCopies = WorkspaceData::GetShift(v8, v10, (struct SIZEF *)&v21);
          v12 = IconCopies;
          if ( IconCopies < 0 )
          {
            v13 = 255LL;
            goto LABEL_29;
          }
          v19 = *((float *)v18 + 1) - *((float *)&v21 + 1);
          v17 = v22;
          *(float *)v18 = *(float *)v18 - *(float *)&v21;
          *((float *)v18 + 1) = v19;
        }
        v17 = (struct WorkspaceData *)((char *)v17 + 1);
        v18 += 48;
        v22 = v17;
      }
      while ( (unsigned __int64)v17 < v9 );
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
    (void *)v13,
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
    operator delete(v11 - 8);
  }
  return v12;
}
