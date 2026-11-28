/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C0111210
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C0148E88 (NtfsInsertHashEntry.c)
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _DWORD *result; // rax

  result = *(_DWORD **)(a3 + 24);
  if ( *((_WORD *)result + 312) )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
    if ( result )
    {
      result[4] = a5;
      result[5] = a4;
      *((_QWORD *)result + 1) = a3;
      NtfsInsertHashEntry(a1, a2, result);
      result = (_DWORD *)*(unsigned int *)(a3 + 4);
      *(_DWORD *)(a3 + 184) = a5;
      if ( ((unsigned __int8)result & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20u);
    }
  }
  return result;
}
