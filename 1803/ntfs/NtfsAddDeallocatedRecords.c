/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x1C00BCFCC
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015A85C (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F5120 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 */

char __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, SIZE_T NumberOfBytes)
{
  char v8; // dl
  unsigned int v9; // edi
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 *v14; // r15
  __int64 *i; // rbx
  __int64 v17; // rbp
  unsigned int v18; // esi
  unsigned int v19; // esi
  size_t v20; // rax
  PVOID PoolWithTag; // rdi
  unsigned int v22; // [rsp+60h] [rbp+8h]
  unsigned int v23; // [rsp+70h] [rbp+18h]
  unsigned int NumberOfBytesa; // [rsp+80h] [rbp+28h]

  v23 = a3;
  v8 = 0;
  v9 = *(_DWORD *)NumberOfBytes + a3 - 1;
  v22 = v9;
  v10 = (unsigned int)(*(_DWORD *)NumberOfBytes + 7) >> 3;
  NumberOfBytesa = v10;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 4888) & 1) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 672);
    if ( a3 <= v11 && v11 <= v9 )
    {
      v12 = v11 - a3;
      memmove(*(void **)(a1 + 5352), *(const void **)(NumberOfBytes + 8), v10);
      v13 = *(_QWORD *)(a1 + 5352);
      v8 = 1;
      a3 = v23;
      *(_QWORD *)(NumberOfBytes + 8) = v13;
      *(_BYTE *)(((unsigned __int64)v12 >> 3) + v13) = -1;
      if ( *(_DWORD *)(a2 + 672) + 1 <= v9 )
        *(_BYTE *)(((unsigned __int64)(v12 + 1) >> 3) + *(_QWORD *)(NumberOfBytes + 8)) = -1;
    }
  }
  v14 = (__int64 *)(a2 + 544);
  for ( i = *(__int64 **)(a2 + 544); i != v14; i = (__int64 *)*i )
  {
    v17 = 0LL;
    if ( *((_DWORD *)i + 11) )
    {
      do
      {
        v18 = *((_DWORD *)i + v17 + 12);
        if ( v18 <= v9 && a3 <= v18 )
        {
          v19 = v18 - a3;
          if ( v8 )
          {
            PoolWithTag = *(PVOID *)(NumberOfBytes + 8);
          }
          else
          {
            v20 = NumberOfBytesa;
            if ( a2 == *(_QWORD *)(a1 + 48) )
            {
              PoolWithTag = *(PVOID *)(a1 + 5352);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytesa, 0x4246744Eu);
              v20 = NumberOfBytesa;
            }
            memmove(PoolWithTag, *(const void **)(NumberOfBytes + 8), v20);
            a3 = v23;
            v8 = 1;
            *(_QWORD *)(NumberOfBytes + 8) = PoolWithTag;
          }
          *((_BYTE *)PoolWithTag + ((unsigned __int64)v19 >> 3)) |= BitMask[v19 & 7];
          v9 = v22;
        }
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (unsigned int)v17 < *((_DWORD *)i + 11) );
      v14 = (__int64 *)(a2 + 544);
    }
  }
  return v8;
}
