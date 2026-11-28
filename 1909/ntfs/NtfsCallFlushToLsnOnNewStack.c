/*
 * XREFs of NtfsCallFlushToLsnOnNewStack @ 0x1C00270C0
 * Callers:
 *     TxfFlushToLsn @ 0x1C014C704 (TxfFlushToLsn.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallFlushToLsnOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  NTSTATUS v4; // ebx
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v4 = KeExpandKernelStackAndCalloutEx(TxfFlushToLsnCallout, v6, 0x3000uLL, 0, *(PVOID *)(v3 + 6584));
  if ( v4 < 0 )
  {
    if ( v4 == -1073741801 )
      v4 = -1073741670;
  }
  else
  {
    v4 = DWORD2(v7);
  }
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 2638654LL);
  return (unsigned int)v4;
}
