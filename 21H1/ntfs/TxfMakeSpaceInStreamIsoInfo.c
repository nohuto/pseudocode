/*
 * XREFs of TxfMakeSpaceInStreamIsoInfo @ 0x1C025B72C
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1C025B2E0 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

__int64 __fastcall TxfMakeSpaceInStreamIsoInfo(
        const void *a1,
        const void **a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  __int64 v6; // rsi
  unsigned int v9; // r10d
  __int64 v10; // rbx
  PVOID PoolWithTag; // rbp
  __int64 v12; // r8
  int v13; // r8d
  __int64 result; // rax

  v6 = a3;
  v9 = *a5;
  if ( *a4 == *a5 )
  {
    v10 = 2 * v9;
    if ( v9 >= 0x64 )
      v10 = v9 + 100;
    if ( (unsigned int)v10 > 0x6666666 || (unsigned int)v10 < v9 )
    {
      if ( !NtfsStatusDebugFlags )
LABEL_13:
        ExRaiseStatus(-1073741670);
      v12 = 2654331LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v12);
      goto LABEL_13;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 40 * v10, 0x78667854u);
    memmove(PoolWithTag, *a2, 40LL * *a5);
    if ( *a2 != a1 )
      ExFreePoolWithTag((PVOID)*a2, 0);
    *a2 = PoolWithTag;
    *a5 = v10;
  }
  if ( (_DWORD)v6 == -1 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_13;
    v12 = 2654366LL;
    goto LABEL_12;
  }
  v13 = *a4;
  if ( (unsigned int)v6 < *a4 )
  {
    memmove((char *)*a2 + 40 * v6 + 40, (char *)*a2 + 40 * v6, 40LL * (unsigned int)(v13 - v6));
    v13 = *a4;
  }
  result = (unsigned int)(v13 + 1);
  *a4 = result;
  return result;
}
