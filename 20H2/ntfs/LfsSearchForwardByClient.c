/*
 * XREFs of LfsSearchForwardByClient @ 0x1C028380C
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0174D74 (LfsFindClientNextLsn.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C017F1D8 (LfsPinOrMapLogRecordHeader.c)
 *     LfsFindNextLsn @ 0x1C02839FC (LfsFindNextLsn.c)
 */

char __fastcall LfsSearchForwardByClient(unsigned int *a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v8; // rdx
  char v9; // si
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  PVOID Bcb; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF

  v15 = 0LL;
  v8 = *(_QWORD *)(a2 + 8);
  v16 = v8;
  Bcb = 0LL;
  v9 = 0;
  while ( (unsigned __int8)LfsFindNextLsn(a1, v8, &v15, a4) )
  {
    v17 = 0;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v12 = v15;
    LfsPinOrMapLogRecordHeader(a1, v15, v10, v11, (__int64)&v17, &v16, (__int64)&Bcb, a4);
    v8 = v16;
    if ( *(_WORD *)(v16 + 28) == *(_WORD *)(a2 + 28)
      && *(_WORD *)(v16 + 30) == *(_WORD *)(a2 + 30)
      && *(_DWORD *)(v16 + 32) == 1 )
    {
      *(_QWORD *)(a2 + 8) = v16;
      *(_QWORD *)(a2 + 16) = Bcb;
      Bcb = 0LL;
      v9 = 1;
      *a3 = v12;
      break;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
