/*
 * XREFs of ImageList_GetIconSize @ 0x18052E45C
 * Callers:
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x1800C3C40 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     DrawMenuItem @ 0x18020A8F0 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18020AE30 (MeasureMenuItem.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802B8830 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B9440 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18038EFB0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x1805161D0 (-v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18051ABFC (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  __int64 (__fastcall *v3)(HIMAGELIST, int *, int *); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180678B68;
  if ( qword_180678B68 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678B68, "ImageList_GetIconSize");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180678B68;
  }
  if ( v3 )
    LODWORD(v3) = v3(himl, cx, cy);
  return (int)v3;
}
