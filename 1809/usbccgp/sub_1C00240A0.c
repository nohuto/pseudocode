/*
 * XREFs of sub_1C00240A0 @ 0x1C00240A0
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 */

__int64 __fastcall sub_1C00240A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  unsigned __int16 *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // r14
  signed int v13; // r12d
  unsigned __int16 *v14; // rsi
  unsigned int v15; // ebp
  __m128i **v16; // rbx
  SIZE_T v17; // rdi
  __m128 *PoolWithTag; // rax
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+28h] [rbp-40h]

  v8 = sub_1C0008F20(a1, a2, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v13 = sub_1C0007DA0(a1, (__int64)v8, v10, v11, v21, 0);
    if ( v13 < 0 )
    {
      LODWORD(v22) = v13;
      sub_1C000F4BC(*(_QWORD *)(a1 + 1368), 2u, 8u, 0xEu, (__int64)&unk_1C00152A8, v22);
      sub_1C000C650(a1, v13, *((_DWORD *)v12 + 1), -1610612728, 1347633990, a2, *(unsigned __int16 *)(a2 + 2));
    }
    else
    {
      v14 = v12 + 20;
      v15 = 0;
      *(_QWORD *)(a1 + 72) = *((_QWORD *)v12 + 4);
      if ( a5 )
      {
        v16 = (__m128i **)(a4 + 8);
        while ( 1 )
        {
          v17 = *v14;
          PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, v17, 0x43627355u);
          *v16 = (__m128i *)PoolWithTag;
          if ( PoolWithTag )
            sub_1C000D000(PoolWithTag, 0, (unsigned int)v17);
          if ( !*v16 )
            break;
          sub_1C000CCC0(*v16, (unsigned __int64)v14, v17);
          v14 = (unsigned __int16 *)((char *)v14 + v17);
          ++v15;
          v16 += 2;
          if ( v15 >= a5 )
            goto LABEL_9;
        }
        LOBYTE(v19) = 2;
        sub_1C00055E0(*(_QWORD *)(a1 + 1368), v19, 8, 15, (__int64)&unk_1C00152A8);
        v13 = -1073741670;
        sub_1C000C650(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, 0);
      }
    }
LABEL_9:
    ExFreePoolWithTag(v12, 0x43627355u);
  }
  else
  {
    LOBYTE(v9) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v9, 8, 13, (__int64)&unk_1C00152A8);
    v13 = -1073741670;
    sub_1C000C650(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, 0);
  }
  return (unsigned int)v13;
}
