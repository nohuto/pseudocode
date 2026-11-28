/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x1800CB160
 * Callers:
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1800EEDF0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x1800F03A0 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x1800F03B0 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x1800F03C0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x1800F2850 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1800F2860 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
