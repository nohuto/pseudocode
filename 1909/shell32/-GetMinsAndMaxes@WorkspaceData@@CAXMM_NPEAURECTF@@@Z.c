/*
 * XREFs of ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x180082C9C
 * Callers:
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x18007ED70 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x180557908 (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WorkspaceData::GetMinsAndMaxes(float a1, float a2, char a3, struct RECTF *a4)
{
  float v4; // xmm3_4
  float v5; // xmm4_4

  v4 = a1 + 1.0;
  v5 = a2 + 1.0;
  if ( !a3 )
  {
    a1 = fminf(a1, *(float *)a4);
    a2 = fminf(a2, *((float *)a4 + 1));
    v4 = fmaxf(v4, *((float *)a4 + 2));
    v5 = fmaxf(v5, *((float *)a4 + 3));
  }
  *(float *)a4 = a1;
  *((float *)a4 + 1) = a2;
  *((float *)a4 + 2) = v4;
  *((float *)a4 + 3) = v5;
}
