/*
 * XREFs of _AutoFindFile::AutoFindFile_::_1_::dtor$1 @ 0x1802B31C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AutoFindFile::AutoFindFile_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 64) + 32LL);
}
