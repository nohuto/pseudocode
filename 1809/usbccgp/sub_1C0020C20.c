/*
 * XREFs of sub_1C0020C20 @ 0x1C0020C20
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 */

__int64 __fastcall sub_1C0020C20(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rbp
  unsigned int *v5; // rax
  _DWORD *v6; // r13
  unsigned int v7; // r12d
  __m128 *PoolWithTag; // rax
  __m128 *v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  unsigned int v12; // r15d
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned int v16; // edi
  unsigned __int64 *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-30h]
  unsigned int v19; // [rsp+68h] [rbp+10h]

  v2 = 0;
  v3 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) )
    return sub_1C0005950(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  v5 = *(unsigned int **)(a1 + 128);
  if ( !v5 )
  {
    LOBYTE(a2) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), a2, 8, 52, (__int64)&unk_1C00152A8);
    v16 = -1073741668;
LABEL_21:
    LODWORD(v18) = v16;
    sub_1C000F4BC(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x37u, (__int64)&unk_1C00152A8, v18);
    sub_1C0003E80(a1, v16, (_IRP *)v3);
    return v16;
  }
  v6 = *(_DWORD **)(a2 + 56);
  if ( v6 )
  {
    v2 = *v6;
    LOBYTE(a2) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), a2, 2, 53, (__int64)&unk_1C00152A8, *v6);
    v5 = *(unsigned int **)(a1 + 128);
  }
  v7 = *v5;
  v19 = *v5 + v2;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 8 * v19 + 8, 0x43627355u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v16 = -1073741670;
    goto LABEL_21;
  }
  sub_1C000D000(PoolWithTag, 0, 8 * v19 + 8);
  v11 = 0LL;
  if ( v6 && v2 )
  {
    v17 = (unsigned __int64 *)(v6 + 2);
    do
    {
      v10 = *v17;
      if ( !*v17 )
        break;
      v9->m128_u64[v11 + 1] = v10;
      ++v17;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v2 );
  }
  v12 = 0;
  if ( v7 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v13 + 8);
      if ( !v14 )
        break;
      v9->m128_u64[v11 + 1] = v14;
      *(_DWORD *)(v14 + 48) &= ~0x80u;
      ObfReferenceObject((PVOID)v9->m128_u64[v11 + 1]);
      v11 = (unsigned int)(v11 + 1);
      ++v12;
      v13 += 8LL;
    }
    while ( v12 < v7 );
  }
  v9->m128_i32[0] = v11;
  *(_QWORD *)(v3 + 56) = v9;
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  LOBYTE(v10) = 4;
  LODWORD(v18) = v19;
  sub_1C00066F0(*(_QWORD *)(a1 + 1368), v10, 2, 54, (__int64)&unk_1C00152A8, v18);
  *(_DWORD *)(v3 + 48) = 0;
  return sub_1C0005950(a1, *(_DEVICE_OBJECT **)(a1 + 40), v3);
}
