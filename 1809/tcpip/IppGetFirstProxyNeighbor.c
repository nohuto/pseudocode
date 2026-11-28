/*
 * XREFs of IppGetFirstProxyNeighbor @ 0x1C018FBF8
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C018F790 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0068BB0 (IppGetNextInterface.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C018FD30 (IppGetNextProxyNeighborOnInterface.c)
 */

__int64 __fastcall IppGetFirstProxyNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rdx
  __int64 i; // rsi
  int NextProxyNeighborOnInterface; // edi
  _QWORD *NextInterface; // rax
  void *v9; // rbx
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    NextInterface = IppGetNextInterface(a1, v5);
    v9 = NextInterface;
    if ( !NextInterface )
      return 2147483674LL;
    v11 = NextInterface[2];
    NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(NextInterface, 0LL, a2, a3);
    IppDereferenceInterface(v9);
    if ( NextProxyNeighborOnInterface >= 0 )
      break;
    v5 = &v11;
  }
  return (unsigned int)NextProxyNeighborOnInterface;
}
