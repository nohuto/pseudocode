/*
 * XREFs of ?FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z @ 0x1802BD334
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802BD160 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C3050 (-LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeAboutBitmaps(struct ABOUT_PARAMS *a1)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)a1 + 4) = 0LL;
  }
}
