/*
 * XREFs of LfsFindNextLsn @ 0x1C0223C64
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C0223978 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C01634DC (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C0166780 (LfsLsnFinalOffset.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  bool v7; // r14
  unsigned __int64 v8; // rdi
  LARGE_INTEGER v9; // rbx
  LARGE_INTEGER v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-88h]
  char v16[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v17; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-38h]
  _QWORD *v21; // [rsp+78h] [rbp-30h] BYREF

  Bcb = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)a2;
  v18 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v9.QuadPart = v18;
  LfsLsnFinalOffset(a1, v8, *(_DWORD *)(a2 + 24), (__int64 *)&v17);
  v10 = v17;
  v17.LowPart &= *(_DWORD *)(a1 + 48);
  v11 = v8 >> *(_DWORD *)(a1 + 124);
  v20 = v11;
  if ( v10.QuadPart <= v9.QuadPart )
    v20 = ++v11;
  LOBYTE(v15) = 0;
  LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 0, v15, 0, v16, (PVOID *)&v21, &Bcb, a4);
  if ( *(_QWORD *)a2 == v21[1] )
  {
    LfsNextLogPageOffset(a1, v17.QuadPart, (signed __int64 *)&v17, v16);
    v12 = v17.QuadPart + *(unsigned int *)(a1 + 80);
    v18 = v12;
    if ( v16[0] )
      v20 = ++v11;
  }
  else
  {
    HIDWORD(v18) = (unsigned __int64)(v10.QuadPart + 7) >> 32;
    LODWORD(v18) = (v10.LowPart + 7) & 0xFFFFFFF8;
    v12 = v18;
  }
  v13 = (v11 << *(_DWORD *)(a1 + 124)) + (v12 >> 3);
  *a3 = v13;
  if ( v13 >= *(_QWORD *)(a1 + 264) )
    v7 = v13 <= **(_QWORD **)(a1 + 200);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
