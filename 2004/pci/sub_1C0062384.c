/*
 * XREFs of sub_1C0062384 @ 0x1C0062384
 * Callers:
 *     sub_1C004C00C @ 0x1C004C00C (sub_1C004C00C.c)
 * Callees:
 *     sub_1C005E998 @ 0x1C005E998 (sub_1C005E998.c)
 */

__int64 __fastcall sub_1C0062384(_QWORD *a1)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  *PoolWithTag = a1;
  v5 = a1[1];
  a1[213] = v3;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 104LL) + 144LL) + 928LL);
  a1[3] = v6;
  a1[2] = *(_QWORD *)(v6 + 16);
  v7 = v6;
  if ( *(_DWORD *)v6 != 4 )
    v7 = *(_QWORD *)(v6 + 1848);
  a1[212] = v7;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  if ( (*(_WORD *)(v6 + 80) & 0x100) == 0 )
    *((_BYTE *)v3 + 28) = 1;
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  sub_1C005E998(v3);
  return 0LL;
}
