/*
 * XREFs of PerfpAddMultiCountersBlockToStream @ 0x1800DCC64
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x1800DCE20 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     StmAlignSize @ 0x1800DC2A0 (StmAlignSize.c)
 *     StmReserve @ 0x1800DC510 (StmReserve.c)
 *     StmWrite @ 0x1800DC5A0 (StmWrite.c)
 */

ULONG __fastcall PerfpAddMultiCountersBlockToStream(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // ebx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = StmReserve(&v8, a1, 8u);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  v6 = v8;
  v7 = 0;
  v8[1] = *(_DWORD *)(a2 + 224);
  *v6 = ((4 * *(_DWORD *)(a2 + 224) + 7) & 0xFFFFFFF8) + 8;
  if ( v6[1] )
  {
    do
    {
      v4 = StmWrite(a1, (char *)(32LL * v7 + a2 + 232), 4u);
      if ( v4 < 0 )
        return RtlNtStatusToDosError(v4);
    }
    while ( ++v7 < v6[1] );
  }
  v4 = StmAlignSize(a1);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  return 0;
}
