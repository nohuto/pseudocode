/*
 * XREFs of sub_1C0051BA0 @ 0x1C0051BA0
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0051BA0(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned int v4; // edi
  ULONG i; // eax
  __m128 *PoolWithTag; // rax
  __int64 v7; // rbx
  _WORD *v8; // rdi
  ULONG j; // eax
  ULONG v10; // edx
  __int16 v11; // cx
  ULONG StartingIndex; // [rsp+60h] [rbp+18h] BYREF

  StartingIndex = 0;
  if ( byte_1C00358E0 || !RtlNumberOfClearBits(a2) )
    return 0LL;
  v4 = 56;
  for ( i = RtlFindFirstRunClear(a2, &StartingIndex);
        i;
        i = RtlFindNextForwardRunClear(a2, i + StartingIndex, &StartingIndex) )
  {
    v4 += i + 4;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x42696350u);
  v7 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000FAC0(PoolWithTag, 0, v4);
  *(_DWORD *)(v7 + 4) = v4;
  v8 = (_WORD *)(v7 + 56);
  *(_QWORD *)(v7 + 32) = v7 + 56;
  *(_DWORD *)v7 = 1734755152;
  *(_DWORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 12) = (*(_DWORD *)(a1 + 32) >> 5) & 7 | (8
                                                          * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(_DWORD *)(a1 + 28))));
  for ( j = RtlFindFirstRunClear(a2, &StartingIndex); j; j = RtlFindNextForwardRunClear(a2, j + v10, &StartingIndex) )
  {
    v10 = StartingIndex;
    ++*(_DWORD *)(v7 + 8);
    v11 = StartingIndex;
    v8[1] = j;
    *v8 = v11;
    v8 = (_WORD *)((char *)v8 + (unsigned __int16)j + 4);
  }
  *(_QWORD *)(v7 + 16) = a1;
  *(_QWORD *)(a1 + 72) = v7;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&stru_1C00358C0, Executive, 0, 0, 0LL);
  if ( qword_1C00358A8 )
  {
    *(_QWORD *)(qword_1C00358A8 + 48) = v7;
    *(_QWORD *)(v7 + 40) = qword_1C00358A8;
  }
  else
  {
    qword_1C00358A0 = v7;
  }
  qword_1C00358A8 = v7;
  KeSetEvent(&stru_1C00358C0, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
