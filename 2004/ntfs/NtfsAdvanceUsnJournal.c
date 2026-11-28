/*
 * XREFs of NtfsAdvanceUsnJournal @ 0x1C005D978
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAdvanceUsnJournal(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v4; // r10d
  __int64 result; // rax

  v4 = 0x2000;
  if ( *(_DWORD *)(a1 + 356) > 0x2000u )
    v4 = *(_DWORD *)(a1 + 356);
  *(_QWORD *)(a2 + 24) = -v4 & (unsigned __int64)(a3 + v4 - 1);
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 16) = MEMORY[0xFFFFF78000000014];
  *a4 = 1;
  return result;
}
