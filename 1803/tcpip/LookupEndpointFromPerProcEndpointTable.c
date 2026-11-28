/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x1C01A68B0
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 * Callees:
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 */

ULONG_PTR __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  ULONG CurrentProcessorNumber; // eax
  unsigned int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax

  v6 = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v8 = ComputeHashKey(CurrentProcessorNumber, *(_WORD *)(a2 + 24), *(const void ***)(a3 + 16));
  v9 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v8, 0LL);
  if ( v9 )
    return v9[-1].Signature;
  return v6;
}
