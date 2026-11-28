/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00CD3C8
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x1C00CCF68 (UdpSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C014FA3C (RawSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetJoinPathAf @ 0x1C00AFA64 (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11,
        _QWORD *a12)
{
  int *v12; // r14
  __int64 result; // rax
  int v15; // r10d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdx
  int v20; // r8d
  int v21; // ebx
  __int64 v22; // [rsp+60h] [rbp-18h] BYREF

  v12 = (int *)a3;
  v22 = 0LL;
  result = InetResolveSockAddrToRemoteAddressAndAf(a1, a3, a2, a4, a6, (__int16 *)a7, a11, &v22);
  if ( (int)result < 0 )
    return result;
  v15 = *v12;
  if ( a6 || (v16 = *a11, v17 = *a11, a4 != *a11) )
  {
    v16 = *a11;
    v12 = 0LL;
    v17 = *a11;
  }
  v18 = a8;
  if ( a8 )
  {
    if ( a4 == v16 )
      goto LABEL_8;
    if ( a10 == v16 )
    {
      v18 = *a9;
      goto LABEL_8;
    }
    v19 = a9;
    goto LABEL_19;
  }
  v19 = a9;
  if ( !a9 )
  {
    v16 = v17;
    goto LABEL_22;
  }
  if ( a10 != v16 )
  {
LABEL_19:
    if ( v16 == v19[3] )
    {
      v18 = v19[2];
      goto LABEL_8;
    }
LABEL_22:
    v18 = 0LL;
    goto LABEL_8;
  }
  v18 = *a9;
LABEL_8:
  if ( *(_WORD *)a7 == 23 )
    v20 = *(_DWORD *)(a7 + 24);
  else
    v20 = 0;
  v21 = InetJoinPathAf(v16, (__int64)v12, v15, a5, 0LL, scopeid_unspecified.Value, v22, v20, v18, 0LL, 0, a12);
  if ( v21 < 0 && *a11 != a4 )
    InetDereferenceAf(*a11);
  return (unsigned int)v21;
}
