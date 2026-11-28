/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFBEC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFA60 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180001E50 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1804DBA4C (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804DC05C (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v5; // rbp
  struct IconGridItemWorker *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r9
  int IconCopies; // eax
  char v14; // al
  struct IconGridItemWorker *v15; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v5 = *((_QWORD *)a2 + 11);
  if ( !v5 || *((_DWORD *)a2 + 10) <= *((_DWORD *)this + 10) && *((_DWORD *)a2 + 11) <= *((_DWORD *)this + 11) )
    return 0LL;
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v15, *((_QWORD *)a2 + 11));
  v8 = v15;
  if ( v15 )
  {
    IconCopies = WorkspaceData::GetIconCopies(a2, v15, v5);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = (unsigned int)IconCopies;
      v10 = 193LL;
      goto LABEL_8;
    }
    WorkspaceData::AllIconsCanFit(this, v8, v5);
    if ( !v14 )
      *(_DWORD *)a3 = 0;
    if ( v8 )
    {
      `vector destructor iterator'((char *)v8, 48LL, *((_QWORD *)v8 - 1), IconGridItemWorker::~IconGridItemWorker);
      CZeroInitNew::operator delete((char *)v8 - 8);
    }
    return 0LL;
  }
  v9 = -2147024882;
  v10 = 192LL;
  v11 = 2147942414LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v11);
  if ( v8 )
  {
    `vector destructor iterator'((char *)v8, 48LL, *((_QWORD *)v8 - 1), IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete((char *)v8 - 8);
  }
  return v9;
}
