/*
 * XREFs of ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x180557908
 * Callers:
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180559FC0 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 * Callees:
 *     ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x180082C9C (-GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z.c)
 */

void __fastcall WorkspaceData::AllIconsCanFit(WorkspaceData *this, const struct IconGridItemWorker *a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  float *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v9[0] = 0LL;
  v9[1] = 0LL;
  if ( a3 )
  {
    v4 = (float *)((char *)a2 + 16);
    do
    {
      WorkspaceData::GetMinsAndMaxes(*v4, v4[1], v3 == 0, (struct RECTF *)v9);
      v3 = v5 + v6;
      v4 = (float *)(v7 + 48);
    }
    while ( v3 < v8 );
  }
}
