/*
 * XREFs of NtfsAppendEa @ 0x1C0100F88
 * Callers:
 *     NtfsBuildEaList @ 0x1C0100D8C (NtfsBuildEaList.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsAppendEa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  int v7; // ecx
  unsigned int v8; // ebx
  char *PoolWithTag; // rbp
  void *v10; // rcx
  CHAR *v11; // rbx
  USHORT v12; // ax
  __int64 result; // rax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_DWORD *)a3;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( !v4 )
    v4 = (*(unsigned __int16 *)(a3 + 6) + *(unsigned __int8 *)(a3 + 5) + 12) & 0xFFFFFFFC;
  v7 = *(_DWORD *)(a2 + 8);
  if ( v7 + v4 > *(_DWORD *)(a2 + 12) )
  {
    v8 = *(_DWORD *)(a4 + 484) & (v4 + v7 + *(_DWORD *)(a4 + 480));
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x4546744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 12));
    memset(&PoolWithTag[*(unsigned int *)(a2 + 12)], 0, v8 - *(_DWORD *)(a2 + 12));
    v10 = *(void **)(a2 + 16);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 16) = PoolWithTag;
    *(_DWORD *)(a2 + 12) = v8;
  }
  if ( *(char *)(a3 + 4) < 0 )
    ++*(_WORD *)(a2 + 4);
  v11 = (CHAR *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8));
  memmove(v11, (const void *)a3, v4);
  v12 = (unsigned __int8)v11[5];
  *(_DWORD *)v11 = v4;
  DestinationString.Length = v12;
  DestinationString.MaximumLength = v12;
  DestinationString.Buffer = v11 + 8;
  RtlUpperString(&DestinationString, &DestinationString);
  *(_DWORD *)(a2 + 8) += v4;
  result = *(unsigned __int8 *)(a3 + 5);
  *(_DWORD *)a2 += result + *(unsigned __int16 *)(a3 + 6) + 5;
  return result;
}
