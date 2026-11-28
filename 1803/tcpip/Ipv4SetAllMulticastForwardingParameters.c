/*
 * XREFs of Ipv4SetAllMulticastForwardingParameters @ 0x1C017E100
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0169140 (IppSetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4SetAllMulticastForwardingParameters(__int64 a1)
{
  int v1; // r10d

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 == 4 )
    return 3221225474LL;
  else
    return IppSetAllMulticastForwardingParameters(
             v1,
             *(_DWORD *)(a1 + 52),
             (__int64)&Ipv4Global,
             **(_DWORD **)(a1 + 16),
             (const void *)(*(_QWORD *)(a1 + 16) + 4LL),
             *(_QWORD *)(a1 + 16) + 8LL,
             *(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL),
             *(int **)(a1 + 32));
}
