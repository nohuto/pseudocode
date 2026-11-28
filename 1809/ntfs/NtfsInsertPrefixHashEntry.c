/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C00AE61C
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C00AE4E8 (NtfsInsertHashEntry.c)
 */

__int64 __fastcall NtfsInsertPrefixHashEntry(unsigned int *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v9; // rdx

  result = (__int64)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
  if ( result )
  {
    *(_DWORD *)(result + 16) = a4;
    *(_DWORD *)(result + 20) = a3;
    *(_QWORD *)(result + 8) = a2;
    NtfsInsertHashEntry(a1, v9, result);
    result = *(unsigned int *)(a2 + 4);
    *(_DWORD *)(a2 + 184) = a4;
    if ( (result & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
  }
  return result;
}
