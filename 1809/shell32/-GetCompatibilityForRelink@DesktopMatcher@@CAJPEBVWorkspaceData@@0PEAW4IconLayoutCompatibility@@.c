/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008D64
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180008CD8 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1800090DC (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180009170 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18002D584 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v5; // rbp
  struct IconGridItemWorker *v8; // rbx
  int IconCopies; // eax
  unsigned int v10; // esi
  struct IconGridItemWorker *v12; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v5 = *((_QWORD *)a2 + 11);
  if ( !v5 || *((_DWORD *)a2 + 10) <= *((_DWORD *)this + 10) && *((_DWORD *)a2 + 11) <= *((_DWORD *)this + 11) )
    return 0LL;
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v12, *((_QWORD *)a2 + 11), a3, a4);
  v8 = v12;
  if ( v12 )
  {
    IconCopies = WorkspaceData::GetIconCopies(a2, v12, v5);
    v10 = IconCopies;
    if ( IconCopies >= 0 )
    {
      if ( !WorkspaceData::AllIconsCanFit(this, v8, v5) )
        *(_DWORD *)a3 = 0;
      `vector destructor iterator'(
        v8,
        0x30uLL,
        *((_QWORD *)v8 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      CZeroInitNew::operator delete((char *)v8 - 8);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCopies,
      (int)v12);
    `vector destructor iterator'(
      v8,
      0x30uLL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete((char *)v8 - 8);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL,
      0);
  }
  return v10;
}
