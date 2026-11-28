/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0083C80 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C514 (InetFindAndReferenceLocalAddressAf.c)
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
  __int64 *v10; // r14
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r10
  ULONG sin6_scope_id; // ecx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  int v22; // r8d
  ULONG v23; // eax

  v10 = a9;
  *a9 = 0LL;
  v13 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a5, (__int64)&a9, a7, a6, (__int64)a8);
  if ( v13 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v10 = 0LL;
      return 0;
    }
    v14 = *a8;
    if ( *a8 == a2 )
    {
      if ( a5->sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v16 = 8;
      if ( a5->sin6_family != 23 )
        v16 = 4;
      v17 = InetFindAndReferenceLocalAddressAf(v14, (_DWORD)a3, 0, (int)a5 + v16, sin6_scope_id);
    }
    else
    {
      v20 = a5->sin6_family == 23;
      v21 = 20LL;
      v22 = *a3;
      if ( a5->sin6_family != 23 )
        v21 = 16LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v21);
      if ( v20 )
        v23 = a5->sin6_scope_id;
      else
        v23 = 0;
      v17 = InetFindAndReferenceLocalAddressAf(v14, 0, v22, (unsigned int)&a9, v23);
    }
    *v10 = v17;
    if ( v17 )
      return 0;
    v13 = -1073741305;
  }
  v19 = *a8;
  if ( *a8 )
  {
    if ( v19 != a2 )
      InetDereferenceAf(v19, v12);
    *a8 = 0LL;
  }
  return (unsigned int)v13;
}
