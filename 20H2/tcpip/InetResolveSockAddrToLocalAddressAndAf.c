/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C002F690
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0091690 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     InetResolveSockAddrToAf @ 0x1C002F788 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C002F870 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        int a1,
        __int64 a2,
        int *a3,
        int a4,
        SOCKADDR_IN6 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v11; // r14
  int v12; // ebx
  __int64 v13; // r10
  ULONG sin6_scope_id; // eax
  int v15; // r9d
  int v16; // edx
  __int64 **v17; // r9
  int v18; // r8d
  __int64 v19; // rax
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // rax
  char v24[16]; // [rsp+50h] [rbp-28h] BYREF

  v11 = a9;
  *a9 = 0LL;
  v24[0] = 0;
  v12 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a5, (__int64)v24, a7, a6, (__int64)a8);
  if ( v12 >= 0 )
  {
    if ( v24[0] )
    {
      *v11 = 0LL;
      return 0;
    }
    v13 = *a8;
    if ( *a8 == a2 )
    {
      if ( a5->sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v15 = 8;
      if ( a5->sin6_family != 23 )
        v15 = 4;
      v16 = (int)a3;
      LODWORD(v17) = (_DWORD)a5 + v15;
      v18 = 0;
    }
    else
    {
      v22 = a5->sin6_family == 23;
      v23 = 20LL;
      v18 = *a3;
      if ( a5->sin6_family != 23 )
        v23 = 16LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v23);
      if ( v22 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v17 = &a9;
      v16 = 0;
    }
    v19 = InetFindAndReferenceLocalAddressAf(v13, v16, v18, (_DWORD)v17, sin6_scope_id);
    *v11 = v19;
    if ( v19 )
      return 0;
    v12 = -1073741305;
  }
  v21 = *a8;
  if ( *a8 )
  {
    if ( v21 != a2 )
      InetDereferenceAf(v21);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
