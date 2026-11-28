/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18055AC88
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18007B708 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18007BE00 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18007BED8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18007C3E0 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18007F754 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180557C20 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

__int64 __fastcall DesktopCopier::ReLink(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  WorkspaceData *v7; // rbp
  unsigned __int64 v8; // rdi
  char *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r9
  int IconCopies; // eax
  _DWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  struct WorkspaceData *v16; // [rsp+30h] [rbp-38h] BYREF
  struct WorkspaceData *v17; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v16);
  if ( Workspace < 0 )
  {
    v5 = 274LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v17);
  if ( Workspace < 0 )
  {
    v5 = 277LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) != 5 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 315LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v7 = v17;
  v8 = *((_QWORD *)v17 + 11);
  if ( !v8 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 306LL;
      goto LABEL_3;
    }
LABEL_21:
    Workspace = WorkspaceData::SetIcons((__int64)v7, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 310LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v17, *((_QWORD *)v17 + 11));
  v9 = (char *)v17;
  if ( v17 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v7, v17, v8);
    v10 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 294LL;
LABEL_16:
      v12 = (unsigned int)IconCopies;
      goto LABEL_17;
    }
    v14 = v9 + 24;
    v15 = v8;
    do
    {
      *v14 = *(_DWORD *)a2;
      v14 += 12;
      --v15;
    }
    while ( v15 );
    IconCopies = WorkspaceData::SetIcons((__int64)v16, (__int64)v9, v8, *(_QWORD *)a2);
    v10 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 301LL;
      goto LABEL_16;
    }
    `vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v9 - 8);
    goto LABEL_21;
  }
  v10 = -2147024882;
  v11 = 292LL;
  v12 = 2147942414LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v12);
  if ( v9 )
  {
    `vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v9 - 8);
  }
  return v10;
}
