/*
 * XREFs of NtfsAppendNameToParent @ 0x1C004D214
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D98FC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0258788 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

void *__fastcall NtfsAppendNameToParent(unsigned __int16 *a1, unsigned __int16 *a2, const void **a3)
{
  unsigned __int16 *v5; // rsi
  int v6; // edx
  __int16 v7; // r15
  unsigned int v8; // edi
  char *PoolWithTag; // rbp
  char *v10; // rcx
  void *result; // rax

  v5 = a2;
  if ( a1 )
  {
    v5 = a1;
    a2[1] = 0;
  }
  v6 = *v5;
  v7 = *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * ((unsigned __int64)*v5 >> 1) - 2);
  v8 = *(unsigned __int16 *)a3 + v6 + (v7 != 92 ? 2 : 0);
  if ( v8 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 1573980LL);
    ExRaiseStatus(-1073741562);
  }
  if ( a2[1] >= v8 )
  {
    PoolWithTag = (char *)*((_QWORD *)a2 + 1);
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x3066744Eu);
    memmove(PoolWithTag, *((const void **)v5 + 1), *v5);
    if ( a2[1] )
      ExFreePoolWithTag(*((PVOID *)a2 + 1), 0);
    *((_QWORD *)a2 + 1) = PoolWithTag;
    a2[1] = v8;
    LOWORD(v6) = *v5;
  }
  v10 = &PoolWithTag[(unsigned __int16)v6];
  if ( v7 != 92 )
  {
    *(_WORD *)v10 = 92;
    v10 += 2;
  }
  result = memmove(v10, a3[1], *(unsigned __int16 *)a3);
  *a2 = v8;
  return result;
}
