/*
 * XREFs of sub_1C0010EB0 @ 0x1C0010EB0
 * Callers:
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C0009460 @ 0x1C0009460 (sub_1C0009460.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 */

__int64 __fastcall sub_1C0010EB0(unsigned __int16 a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v6; // esi
  __m128 *PoolWithTag; // rax
  __m128i *v9; // rdi
  int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  KIRQL v16; // r12
  void *v17; // rcx
  unsigned __int16 *v18; // rax
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+28h] [rbp-40h]

  v4 = *(_QWORD *)(a3 + 232);
  v6 = a1;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, a1, 0x43627355u);
  v9 = (__m128i *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0, v6);
    if ( (unsigned __int16)v6 >= 0x38u )
    {
      v9->m128i_i16[0] = v6;
      v9->m128i_i16[1] = 1;
      v11 = (unsigned __int16)v6 - 32;
      v9[1].m128i_i64[1] = *(_QWORD *)(*(_QWORD *)(a3 + 232) + 72LL);
      v12 = a2->m128i_u16[0];
      if ( v12 >= v11 )
      {
        if ( v12 > v11 )
          sub_1C00071A0(*(_QWORD *)(v4 + 1368), 2u, 8u, 0xCu, (__int64)&unk_1C0015C38);
      }
      else
      {
        sub_1C00071A0(*(_QWORD *)(v4 + 1368), 2u, 1u, 0xBu, (__int64)&unk_1C0015C38);
        v11 = a2->m128i_u16[0];
      }
      sub_1C000CCC0(v9 + 2, (unsigned __int64)a2, v11);
      v10 = sub_1C0007DA0(*(_QWORD *)(a3 + 232), (__int64)v9, v13, v14, v21, 0);
      LOBYTE(v15) = 4;
      sub_1C001133C(*(_QWORD *)(v4 + 1368), v15, 1, 13, (__int64)&unk_1C0015C38, *(_QWORD *)(a3 + 224), (char)v9, v10);
      if ( v10 >= 0 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 80));
        v17 = *(void **)(a4 + 8);
        if ( v17 )
          ExFreePoolWithTag(v17, 0x43627355u);
        v18 = (unsigned __int16 *)sub_1C0009460((__int64)v9[2].m128i_i64, v9[2].m128i_u16[0]);
        *(_QWORD *)(a4 + 8) = v18;
        if ( v18 )
        {
          sub_1C000CCC0(a2, (unsigned __int64)v18, *v18);
        }
        else
        {
          v10 = -1073741670;
          LODWORD(v22) = -1073741670;
          LOBYTE(v19) = 2;
          sub_1C00066F0(*(_QWORD *)(v4 + 1368), v19, 8, 14, (__int64)&unk_1C0015C38, v22);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 80), v16);
      }
    }
    else
    {
      v10 = -1073741811;
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v10 = -1073741670;
    sub_1C0005870(
      *(_QWORD *)(v4 + 1368),
      2u,
      8u,
      0xAu,
      (__int64)&unk_1C0015C38,
      *(_QWORD *)(a3 + 224),
      (unsigned __int16)v6);
  }
  return (unsigned int)v10;
}
