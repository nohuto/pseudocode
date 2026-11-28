/*
 * XREFs of SetLibraryPinState @ 0x1804FE38C
 * Callers:
 *     CommitLibraryChanges @ 0x1804FCED8 (CommitLibraryChanges.c)
 *     SetLibraryPinStateOnItem @ 0x1804FE3B0 (SetLibraryPinStateOnItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetLibraryPinState(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a1 + 88LL))(a1, 1LL, a2 != 0);
}
