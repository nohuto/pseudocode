/*
 * XREFs of IppGetExactProxyNeighbor @ 0x1C0166CA4
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C0166910 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppFindProxyNeighbor @ 0x1C0166C10 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 **v5; // rbx
  __int64 *InterfaceForThread; // rax
  __int64 *v7; // rdi
  __int64 **ProxyNeighbor; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1, a2);
  v7 = InterfaceForThread;
  if ( InterfaceForThread )
  {
    RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 96, &NewIrql);
    ProxyNeighbor = IppFindProxyNeighbor((__int64 **)v7, a2 + 1, 1);
    v5 = ProxyNeighbor;
    if ( ProxyNeighbor && a3 )
      *a3 = *((_BYTE *)ProxyNeighbor + 16);
    _InterlockedDecrement((volatile signed __int32 *)v7 + 98);
    KeLowerIrql(NewIrql);
    IppDereferenceInterface(v7);
  }
  return v5 == 0LL ? 0xC0000225 : 0;
}
