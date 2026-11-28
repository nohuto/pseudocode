/*
 * XREFs of ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802B6AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResultArray::First(__int64 a1, _QWORD *a2)
{
  return VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(-(__int64)(a1 != 32) & (a1 - 16), a2);
}
