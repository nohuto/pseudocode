/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x1C01BC6D0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 * Callees:
 *     ComputePerProcHash @ 0x1C00E5464 (ComputePerProcHash.c)
 */

__int64 __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v9 = ComputePerProcHash(a4, a2, a3);
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 16);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v10, v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), &Context) )
  {
    p_Signature = &i[-1].Signature;
    if ( WORD1(i[1].Linkage.Flink) == a4 && *((_WORD *)p_Signature + 19) == a2 && p_Signature[5] == a3 )
      return (unsigned __int64)p_Signature | 1;
  }
  return v8;
}
