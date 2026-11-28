/*
 * XREFs of sub_1C00117E4 @ 0x1C00117E4
 * Callers:
 *     sub_1C001171C @ 0x1C001171C (sub_1C001171C.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C0008B40 @ 0x1C0008B40 (sub_1C0008B40.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C00117E4(__int64 a1, __m128i *a2, unsigned int a3)
{
  unsigned int v6; // r14d
  __m128 *PoolWithTag; // rax
  int v8; // edx
  __m128 *v9; // r15
  int v10; // eax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  int v15; // eax
  int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-20h]
  __int64 v23; // [rsp+28h] [rbp-18h]
  __m128i *v24; // [rsp+30h] [rbp-10h] BYREF
  __int16 v25; // [rsp+38h] [rbp-8h]
  PVOID v26; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, 0x100uLL, 0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0, 0x100uLL);
    v10 = sub_1C00086F0(*(PVOID *)(a1 + 1344), &v26);
    v14 = v10;
    if ( v10 < 0 )
    {
      LOBYTE(v11) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v11, 8, 12, (__int64)&unk_1C0016920, v10);
    }
    else
    {
      *(_WORD *)v26 = 136;
      *((_WORD *)v26 + 1) = 27;
      *((_DWORD *)v26 + 8) = 1;
      *((_DWORD *)v26 + 9) = 256;
      *((_QWORD *)v26 + 5) = v9;
      *((_BYTE *)v26 + 129) = 0x80;
      *((_WORD *)v26 + 65) = 0;
      *((_WORD *)v26 + 66) = *(_WORD *)(a1 + 596) | (*(_WORD *)(a1 + 600) << 8);
      v15 = sub_1C0007DA0(a1, (__int64)v26, v12, v13, v22, 1);
      v14 = v15;
      if ( v15 < 0 )
      {
        LODWORD(v23) = v15;
        LOBYTE(v16) = 2;
        sub_1C00066F0(*(_QWORD *)(a1 + 1368), v16, 8, 11, (__int64)&unk_1C0016920, v23);
      }
      else
      {
        v17 = *((_DWORD *)v26 + 9);
        if ( v17 > 0x100 )
          v17 = 256;
        if ( v17 > a3 )
          v17 = a3;
        v6 = v17;
        sub_1C000CCC0(a2 + 1, (unsigned __int64)v9, v17);
        v18 = *(_QWORD *)(a1 + 1368);
        v24 = a2 + 1;
        v25 = v6;
        sub_1C0008B40(v18, v19, v20, 0xAu, (__int64)&unk_1C0016920, &v24);
      }
      sub_1C0007D30(*(PVOID *)(a1 + 1344), v26);
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v14 = -1073741670;
    LOBYTE(v8) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v8, 8, 13, (__int64)&unk_1C0016920, -1073741670);
  }
  a2->m128i_i32[1] = v14;
  result = v14;
  a2->m128i_i32[0] = v6;
  return result;
}
