/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180012CBC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180012C2C (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1800063C8 (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180013044 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180040A38 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v7; // rbp
  struct IconGridItemWorker *v8; // rbx
  int IconCopies; // eax
  unsigned int v10; // esi
  char v11; // al
  struct IconGridItemWorker *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v7 = *((_QWORD *)a2 + 11);
  if ( !v7 || *((_DWORD *)a2 + 10) <= *((_DWORD *)this + 10) && *((_DWORD *)a2 + 11) <= *((_DWORD *)this + 11) )
    return 0LL;
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v13, *((_QWORD *)a2 + 11), a3, a4);
  v8 = v13;
  if ( v13 )
  {
    IconCopies = WorkspaceData::GetIconCopies(a2, v13, v7);
    v10 = IconCopies;
    if ( IconCopies >= 0 )
    {
      WorkspaceData::AllIconsCanFit(this, v8, v7);
      if ( !v11 )
        *(_DWORD *)a3 = 0;
      `eh vector destructor iterator'(
        v8,
        0x38uLL,
        *((_QWORD *)v8 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete[]((char *)v8 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v8 - 1) + 8));
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCopies,
      (int)v13);
    `eh vector destructor iterator'(
      v8,
      0x38uLL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[]((char *)v8 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v8 - 1) + 8));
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
