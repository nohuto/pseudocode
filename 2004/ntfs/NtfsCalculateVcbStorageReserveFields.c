/*
 * XREFs of NtfsCalculateVcbStorageReserveFields @ 0x1C01AE64C
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalculateVcbStorageReserveFields(_QWORD *a1)
{
  __int64 v1; // r8
  _QWORD *v2; // rdx
  __int64 v4; // r10
  int v5; // r11d
  unsigned __int8 *v6; // rbx
  unsigned int *v7; // rdi
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rcx

  v1 = a1[1243];
  v2 = a1 + 1260;
  a1[1291] = 0LL;
  v4 = 15LL;
  if ( v1 )
  {
    v5 = 1;
    v6 = (unsigned __int8 *)(v1 + *(unsigned __int16 *)(v1 + 8));
    v7 = (unsigned int *)(v1 + *(unsigned __int16 *)(v1 + 4));
    do
    {
      if ( *(_BYTE *)(v1 + 7) && (result = *v6, (_DWORD)result == v5) )
      {
        v9 = v2[16] + *v7;
        *(v2 - 16) = v6;
        *v2 = v7;
        v10 = *((unsigned int *)v6 + 2) - v9;
        if ( v10 <= 0 )
          v10 = 0LL;
        v2[32] = v10;
        a1[1291] += v10;
        v6 += *(unsigned __int16 *)(v1 + 10);
        result = *(unsigned __int16 *)(v1 + 12);
        v7 = (unsigned int *)((char *)v7 + result);
      }
      else
      {
        *(v2 - 16) = 0LL;
        *v2 = 0LL;
        v2[16] = 0LL;
        v2[32] = 0LL;
      }
      ++v5;
      ++v2;
    }
    while ( v5 <= 15 );
  }
  else
  {
    do
    {
      *(v2 - 16) = 0LL;
      *v2 = 0LL;
      v2[16] = 0LL;
      v2[32] = 0LL;
      ++v2;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
