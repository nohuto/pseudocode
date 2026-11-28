/*
 * XREFs of sub_1C0050B9C @ 0x1C0050B9C
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C00018A4 @ 0x1C00018A4 (sub_1C00018A4.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0043460 @ 0x1C0043460 (sub_1C0043460.c)
 *     sub_1C0050DC0 @ 0x1C0050DC0 (sub_1C0050DC0.c)
 *     sub_1C00510A4 @ 0x1C00510A4 (sub_1C00510A4.c)
 *     sub_1C0051150 @ 0x1C0051150 (sub_1C0051150.c)
 *     sub_1C00515BC @ 0x1C00515BC (sub_1C00515BC.c)
 */

__int64 __fastcall sub_1C0050B9C(__int64 a1, __int64 a2, __int64 a3)
{
  __m128 *PoolWithTag; // rax
  __int64 v7; // rdi
  unsigned __int16 v9; // dx
  int v10; // esi
  struct _KEVENT *v11; // rbx
  int v12; // r9d

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x750uLL, 0x42696350u);
  v7 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000FAC0(PoolWithTag, 0, 0x750uLL);
  *(_QWORD *)(v7 + 8) = a1;
  *(_QWORD *)(a1 + 200) = v7;
  sub_1C000AB60(
    *(_QWORD *)(v7 + 8),
    (unsigned __int8 *)(v7 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 60LL) + 2,
    2u);
  v9 = *(_WORD *)(v7 + 40);
  if ( (v9 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1480) |= 1u;
    v10 = -1073741668;
LABEL_5:
    v11 = *(struct _KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v11[7], Executive, 0, 0, 0LL);
    sub_1C00018A4((_QWORD *)v7);
    KeSetEvent(v11 + 7, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v10;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v7 + 8) + 1424LL) & 0x8000000000LL) != 0 )
  {
    v9 = v9 & 0xFFF0 | 2;
    *(_WORD *)(v7 + 40) = v9;
  }
  *(_DWORD *)v7 = (v9 >> 4) & 0xF;
  v10 = sub_1C0051150(v7);
  if ( v10 < 0 && ((*(_DWORD *)(a1 + 1424) & 0x20000) == 0 || v12 != 4 && (unsigned int)(v12 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1480) |= 2u;
    goto LABEL_5;
  }
  v10 = sub_1C00510A4(v7);
  if ( v10 < 0 )
    goto LABEL_5;
  v10 = sub_1C0043460(v7);
  if ( v10 < 0 )
    goto LABEL_5;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000LL) != 0 )
  {
    v10 = sub_1C0050DC0(v7, a3);
    if ( v10 < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 1480LL) |= 4u;
      goto LABEL_5;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v7 - 9) <= 1 )
    sub_1C00515BC(*(_QWORD *)(v7 + 16), v7);
  if ( a2 )
  {
    *(_OWORD *)(v7 + 392) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v7 + 408) = *(_QWORD *)(a2 + 728);
  }
  return 0LL;
}
