/*
 * XREFs of RunningHash @ 0x1800F8C30
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1800F8838 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RunningHash(_DWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // r9
  int v4; // eax
  __int64 result; // rax

  for ( i = 0LL; i < a3; *a1 = result ^ ((unsigned int)(1025 * *a1) >> 6) )
  {
    v4 = *(unsigned __int8 *)(i + a2);
    ++i;
    *a1 += v4;
    result = (unsigned int)(1025 * *a1);
  }
  return result;
}
