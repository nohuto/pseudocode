/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C006BFE8
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x1C006BB18 (UdpSetDestinationEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     RawSetDestinationEndpoint @ 0x1C0117810 (RawSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C006C174 (InetJoinPathAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        int a1,
        unsigned __int16 a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14)
{
  int *v14; // r14
  __int64 result; // rax
  int v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rdx
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // esi
  __int64 v25; // [rsp+70h] [rbp-18h] BYREF

  v14 = a3;
  v25 = 0LL;
  result = InetResolveSockAddrToRemoteAddressAndAf(a1, (_DWORD)a3, a2, a4, a6, a7, (__int64)a13, (__int64)&v25);
  if ( (int)result < 0 )
    return result;
  v17 = *v14;
  if ( a6 || (v18 = *a13, v19 = *a13, a4 != *a13) )
  {
    v18 = *a13;
    LODWORD(v14) = 0;
    v19 = *a13;
  }
  v20 = a10;
  if ( a10 )
  {
    if ( a4 == v18 )
      goto LABEL_8;
    if ( a12 == v18 )
    {
      v20 = *a11;
      goto LABEL_8;
    }
    v21 = a11;
    goto LABEL_15;
  }
  v21 = a11;
  if ( !a11 )
  {
    LODWORD(v18) = v19;
    goto LABEL_17;
  }
  if ( a12 != v18 )
  {
LABEL_15:
    if ( v18 == v21[3] )
    {
      v20 = v21[2];
      goto LABEL_8;
    }
LABEL_17:
    v20 = 0LL;
    goto LABEL_8;
  }
  v20 = *a11;
LABEL_8:
  if ( *(_WORD *)a7 == 23 )
    v22 = *(_DWORD *)(a7 + 24);
  else
    v22 = 0;
  v24 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64, __int64, __int64))InetJoinPathAf)(
          v18,
          (_DWORD)v14,
          v17,
          a5,
          0LL,
          scopeid_unspecified.0,
          v25,
          v22,
          v20,
          0LL,
          0,
          a8,
          a9,
          a14);
  if ( v24 < 0 && *a13 != a4 )
    InetDereferenceAf(*a13, v23);
  return (unsigned int)v24;
}
