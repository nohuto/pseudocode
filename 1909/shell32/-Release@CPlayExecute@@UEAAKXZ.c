/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x1800FE1F0
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x18011A840 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x18011A850 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x18011A860 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x18011A870 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x18011C3E0 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x18011C3F0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
