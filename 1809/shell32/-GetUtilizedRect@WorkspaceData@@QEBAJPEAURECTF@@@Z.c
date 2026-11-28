/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180064584
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180009284 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18002FD18 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x180554590 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 * Callees:
 *     ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x180064714 (-GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  WorkspaceData *v2; // r11
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r10

  v2 = this;
  *(_QWORD *)a2 = 0LL;
  v3 = 0LL;
  for ( *((_QWORD *)a2 + 1) = 0LL; v3 < *((_QWORD *)v2 + 11); v3 = v5 + 1 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)v2 + 10) + 8 * v3);
    WorkspaceData::GetMinsAndMaxes(*(float *)(v4 + 16), *(float *)(v4 + 20), v3 == 0, a2);
  }
  return 0LL;
}
