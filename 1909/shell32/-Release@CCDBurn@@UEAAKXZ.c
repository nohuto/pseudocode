/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ @ 0x180047940
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180047740 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x1800477E0 (CCDBurn_CreateInstance.c)
 *     ?Release@CCDBurn@@WBA@EAAKXZ @ 0x180118CA0 (-Release@CCDBurn@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WBI@EAAKXZ @ 0x180118CB0 (-Release@CCDBurn@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCA@EAAKXZ @ 0x180118CC0 (-Release@CCDBurn@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCI@EAAKXZ @ 0x180118CD0 (-Release@CCDBurn@@WCI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDA@EAAKXZ @ 0x180118CE0 (-Release@CCDBurn@@WDA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDI@EAAKXZ @ 0x180118CF0 (-Release@CCDBurn@@WDI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEA@EAAKXZ @ 0x180118D00 (-Release@CCDBurn@@WEA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEI@EAAKXZ @ 0x180118D10 (-Release@CCDBurn@@WEI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFA@EAAKXZ @ 0x180118D20 (-Release@CCDBurn@@WFA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFI@EAAKXZ @ 0x180118D30 (-Release@CCDBurn@@WFI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGA@EAAKXZ @ 0x180118D40 (-Release@CCDBurn@@WGA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGI@EAAKXZ @ 0x180118D50 (-Release@CCDBurn@@WGI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHA@EAAKXZ @ 0x180118D60 (-Release@CCDBurn@@WHA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHI@EAAKXZ @ 0x180118D70 (-Release@CCDBurn@@WHI@EAAKXZ.c)
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A8970 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801A89E0 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801A8B20 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801A9390 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801A956C (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1801AB390 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AE390 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801B13A0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801B1A04 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5D3C (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801B79B0 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B93A0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B95B0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHELL32_CDBurn_Erase @ 0x18027A3F0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x180047980 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    CCDBurn::`scalar deleting destructor'(this, 1u);
  return v1;
}
