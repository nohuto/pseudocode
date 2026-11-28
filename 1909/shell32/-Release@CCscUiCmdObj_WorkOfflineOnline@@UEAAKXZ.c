/*
 * XREFs of ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x180238980
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ @ 0x18011A7E0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ @ 0x18011A7F0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ @ 0x18011A800 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCscUiCmdObj_WorkOfflineOnline::Release(CCscUiCmdObj_WorkOfflineOnline *this)
{
  return CUICommandObject::Release(this);
}
