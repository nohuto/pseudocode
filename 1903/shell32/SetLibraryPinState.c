/*
 * XREFs of SetLibraryPinState @ 0x1804D74F0
 * Callers:
 *     CommitLibraryChanges @ 0x1804D6060 (CommitLibraryChanges.c)
 *     SetLibraryPinStateOnItem @ 0x1804D7514 (SetLibraryPinStateOnItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetLibraryPinState(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a1 + 88LL))(a1, 1LL, a2 != 0);
}
