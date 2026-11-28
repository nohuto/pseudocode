/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x1800FDD40
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x18011B490 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x18011B4A0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x18011B4B0 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x18011B4C0 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x18011CFC0 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x18011CFD0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
