/*
 * XREFs of ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x18025FC70
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ @ 0x18012E390 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ @ 0x18012E3A0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ @ 0x18012E3B0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCscUiCmdObj_WorkOfflineOnline::Release(CCscUiCmdObj_WorkOfflineOnline *this)
{
  return CUICommandObject::Release(this);
}
