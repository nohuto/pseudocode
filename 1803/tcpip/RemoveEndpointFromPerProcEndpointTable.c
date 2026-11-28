/*
 * XREFs of RemoveEndpointFromPerProcEndpointTable @ 0x1C000505C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     ReplaceEndpointInAssignment @ 0x1C01A69F0 (ReplaceEndpointInAssignment.c)
 * Callees:
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 */

void __fastcall RemoveEndpointFromPerProcEndpointTable(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rax
  ULONG_PTR *p_Signature; // rsi

  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    v3 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v4 = ComputeHashKey(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
    v5 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v4, 0LL);
    if ( v5 )
    {
      p_Signature = &v5[-1].Signature;
      if ( v5[-1].Signature == v3 )
      {
        RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v5, 0LL);
        ExFreePoolWithTag(p_Signature, 0);
      }
    }
  }
}
