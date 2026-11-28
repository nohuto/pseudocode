/*
 * XREFs of sub_1C000C650 @ 0x1C000C650
 * Callers:
 *     sub_1C0006560 @ 0x1C0006560 (sub_1C0006560.c)
 *     sub_1C00075C0 @ 0x1C00075C0 (sub_1C00075C0.c)
 *     sub_1C0020F8C @ 0x1C0020F8C (sub_1C0020F8C.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C0022A68 @ 0x1C0022A68 (sub_1C0022A68.c)
 *     sub_1C0022CF0 @ 0x1C0022CF0 (sub_1C0022CF0.c)
 *     sub_1C002314C @ 0x1C002314C (sub_1C002314C.c)
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 *     sub_1C00246E8 @ 0x1C00246E8 (sub_1C00246E8.c)
 *     sub_1C0029CC4 @ 0x1C0029CC4 (sub_1C0029CC4.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

void __fastcall sub_1C000C650(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v9; // r14d
  int *v10; // rax
  int v11; // ecx
  unsigned int v12; // r12d
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  unsigned int v15; // ebp
  unsigned int *v16; // rcx
  _DWORD *v17; // rdi
  __int64 v18; // rax

  v9 = a7 + 36;
  if ( (((_BYTE)a7 + 36) & 7) != 0 )
    v9 += 8 - (((_BYTE)a7 + 36) & 7);
  v10 = *(int **)(a1 + 1144);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 16;
  v12 = v11 + v9;
  if ( v11 + v9 >= 0x34 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, v12, 0x43627355u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0LL, v12);
      v15 = v12;
      sub_1C000D000(v14, 0LL, v12);
      v16 = *(unsigned int **)(a1 + 1144);
      v17 = v14 + 4;
      if ( v16 )
      {
        if ( *v16 <= v12 )
        {
          sub_1C000CCC0(v14, *(_QWORD *)(a1 + 1144), *v16);
          v16 = *(unsigned int **)(a1 + 1144);
          v18 = *v16;
          v15 = v12 - v18;
          v17 = (unsigned int *)((char *)v14 + v18);
        }
        ExFreePoolWithTag(v16, 0x43627355u);
        *(_QWORD *)(a1 + 1144) = 0LL;
      }
      else
      {
        v15 = v12 - 16;
      }
      v14[3] = 0;
      *v14 = v12;
      v14[1] = a2;
      v14[2] = a3;
      if ( v15 >= 0x24 )
      {
        *v17 = 1131573829;
        *((_QWORD *)v17 + 1) = *(_QWORD *)(a1 + 32);
        v17[4] = a4;
        v17[5] = a5;
        v17[6] = a2;
        v17[7] = a7;
        v17[1] = v9;
        if ( a6 )
        {
          if ( v15 - 36 >= a7 )
            sub_1C000CCC0(v17 + 8, a6, a7);
        }
        *(_QWORD *)(a1 + 1144) = v14;
      }
      else
      {
        *(_QWORD *)(a1 + 1144) = 0LL;
        ExFreePoolWithTag(v14, 0x43627355u);
      }
    }
  }
}
