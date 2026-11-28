/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WCA@EAAKXZ @ 0x1800D2850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceFolder::AddRef(__int64 a1)
{
  return CAppInstanceFolder::AddRef((CAppInstanceFolder *)(a1 - 32));
}
