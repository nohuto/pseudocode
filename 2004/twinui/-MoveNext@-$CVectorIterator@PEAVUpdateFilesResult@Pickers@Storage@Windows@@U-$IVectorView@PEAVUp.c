/*
 * XREFs of ?MoveNext@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAE@Z @ 0x18030FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::MoveNext(
        __int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  ++*((_DWORD *)a1 + 8);
  return (*(__int64 (**)(void))(v1 + 56))();
}
