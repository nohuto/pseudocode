/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0098D2C
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00189F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x1C00988F0 (UdpSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C011F454 (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C0098E68 (InetJoinPathAf.c)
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
        __int64 a12)
{
  int *v12; // r14
  __int64 result; // rax
  int v15; // r10d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 *v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // [rsp+60h] [rbp-18h] BYREF

  v12 = (int *)a3;
  v23 = 0LL;
  result = InetResolveSockAddrToRemoteAddressAndAf(a1, a3, a2, a4, a6, (__int16 *)a7, a11, &v23);
  if ( (int)result < 0 )
    return result;
  v15 = *v12;
  if ( a6 || (v16 = *a11, v17 = *a11, a4 != *a11) )
  {
    v16 = *a11;
    LODWORD(v12) = 0;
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
    LODWORD(v16) = v17;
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
  v22 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
          v16,
          (_DWORD)v12,
          v15,
          a5,
          0LL,
          scopeid_unspecified.0,
          v23,
          v20,
          v18,
          0LL,
          0,
          a12);
  if ( v22 < 0 && *a11 != a4 )
    InetDereferenceAf(*a11, v21);
  return (unsigned int)v22;
}
