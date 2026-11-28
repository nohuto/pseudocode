/*
 * XREFs of LfsFindNextLsn @ 0x1C024D43C
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C024D10C (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 *     LfsLsnFinalOffset @ 0x1C017F39C (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C0181070 (LfsNextLogPageOffset.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  bool v7; // r14
  LARGE_INTEGER v8; // rbx
  LARGE_INTEGER v9; // r13
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  signed __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-88h]
  char v15[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v16; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  __int64 v19; // [rsp+70h] [rbp-38h]
  _QWORD *v20; // [rsp+78h] [rbp-30h] BYREF

  Bcb = 0LL;
  v7 = 0;
  v17 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v8.QuadPart = v17;
  LfsLsnFinalOffset(a1, *(_QWORD *)a2, *(_DWORD *)(a2 + 24), (unsigned __int64 *)&v16.QuadPart);
  v9 = v16;
  v16.LowPart &= *(_DWORD *)(a1 + 48);
  v10 = *(_QWORD *)a2 >> *(_DWORD *)(a1 + 124);
  v19 = v10;
  if ( v9.QuadPart <= v8.QuadPart )
    v19 = ++v10;
  LOBYTE(v14) = 0;
  LfsPinOrMapData(a1, v16, *(_DWORD *)(a1 + 40), 0, v14, 0, v15, (PVOID *)&v20, &Bcb, a4);
  if ( *(_QWORD *)a2 == v20[1] )
  {
    LfsNextLogPageOffset(a1, v16.QuadPart, (signed __int64 *)&v16, v15);
    v11 = v16.QuadPart + *(unsigned int *)(a1 + 80);
    v17 = v11;
    if ( v15[0] )
      v19 = ++v10;
  }
  else
  {
    HIDWORD(v17) = (unsigned __int64)(v9.QuadPart + 7) >> 32;
    LODWORD(v17) = (v9.LowPart + 7) & 0xFFFFFFF8;
    v11 = v17;
  }
  v12 = (v10 << *(_DWORD *)(a1 + 124)) + (v11 >> 3);
  *a3 = v12;
  if ( v12 >= *(_QWORD *)(a1 + 264) )
    v7 = v12 <= **(_QWORD **)(a1 + 200);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
