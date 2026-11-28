/*
 * XREFs of InitCommonControlsEx @ 0x180108FEC
 * Callers:
 *     LinkWindow_RegisterClass @ 0x180108F30 (LinkWindow_RegisterClass.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x18019A5F0 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x1801F6B50 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802F79DC (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802FE2D0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18038BB78 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803E3DB4 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1806789F0;
  if ( qword_1806789F0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806789F0, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_1806789F0;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
