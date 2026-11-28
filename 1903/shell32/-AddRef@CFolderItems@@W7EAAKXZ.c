/*
 * XREFs of ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180119A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 8));
}
