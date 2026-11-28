/*
 * XREFs of ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x180124AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayExecute::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 112));
}
