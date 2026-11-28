/*
 * XREFs of ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1800063C8
 * Callers:
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180012CBC (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 * Callees:
 *     ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x180006458 (-GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z.c)
 */

void __fastcall WorkspaceData::AllIconsCanFit(WorkspaceData *this, const struct IconGridItemWorker *a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  float *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  if ( a3 )
  {
    v4 = (float *)((char *)a2 + 16);
    do
    {
      WorkspaceData::GetMinsAndMaxes(*v4, v4[1], v3 == 0, (struct RECTF *)&v9);
      v3 = v5 + v6;
      v4 = (float *)(v7 + 56);
    }
    while ( v3 < v8 );
  }
}
