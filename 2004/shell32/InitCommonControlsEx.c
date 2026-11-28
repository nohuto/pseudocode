/*
 * XREFs of InitCommonControlsEx @ 0x18010BAAC
 * Callers:
 *     LinkWindow_RegisterClass @ 0x18010B9F0 (LinkWindow_RegisterClass.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x1801BCB90 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x18021C8A8 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1803300B4 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180336A80 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803BD884 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180406544 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1806D5AA0;
  if ( qword_1806D5AA0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5AA0, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1806D5AA0;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
