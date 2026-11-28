/*
 * XREFs of ?AddRef@CFileActivatedEventArgs@@WBAA@EAAKXZ @ 0x1800B51A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileActivatedEventArgs::AddRef(__int64 a1)
{
  return CFileActivatedEventArgs::AddRef((CFileActivatedEventArgs *)(a1 - 256));
}
