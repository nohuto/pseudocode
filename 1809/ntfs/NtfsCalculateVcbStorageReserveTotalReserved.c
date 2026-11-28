/*
 * XREFs of NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C021C908
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalculateVcbStorageReserveTotalReserved(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  unsigned __int8 *v3; // r8
  unsigned __int8 v4; // al
  unsigned int *v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx

  v2 = 0LL;
  if ( a2 || (a2 = *(_QWORD *)(a1 + 9504)) != 0 )
  {
    v3 = (unsigned __int8 *)(a2 + *(unsigned __int16 *)(a2 + 8));
    v4 = *(_BYTE *)(a2 + 7);
    v5 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 4));
    if ( v4 )
    {
      v6 = *(unsigned __int16 *)(a2 + 10);
      v7 = *(unsigned __int16 *)(a2 + 12);
      v8 = v4;
      do
      {
        v9 = *((unsigned int *)v3 + 2) - *(_QWORD *)(a1 + 8LL * *v3 + 9760) - *v5;
        if ( v9 <= 0 )
          v9 = 0LL;
        v3 += v6;
        v2 += v9;
        v5 = (unsigned int *)((char *)v5 + v7);
        --v8;
      }
      while ( v8 );
    }
  }
  return v2;
}
