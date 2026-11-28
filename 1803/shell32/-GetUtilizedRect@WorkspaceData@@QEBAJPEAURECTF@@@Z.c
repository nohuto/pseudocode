/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800052D8
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180004738 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1804DC0FC (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFB28 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x180003B70 (-GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned __int64 v2; // rsi
  int PtrAt; // eax
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)a2 = 0;
  v2 = 0LL;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v2, &v10);
    v6 = PtrAt;
    if ( PtrAt < 0 )
      break;
    WorkspaceData::GetMinsAndMaxes(*(float *)(v10 + 16), *(float *)(v10 + 20), v2++ == 0, a2);
    if ( v2 >= *((_QWORD *)this + 11) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD0,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v8);
  return v6;
}
