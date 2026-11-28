/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x18010BCA0
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x18012E420 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x18012E430 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x18012E440 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x18012E450 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x180130040 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180130050 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
