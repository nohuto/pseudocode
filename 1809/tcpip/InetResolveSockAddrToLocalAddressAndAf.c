/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00ADEB0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C005E3C0 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C005E4A8 (InetFindAndReferenceLocalAddressAf.c)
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
  int v12; // ebx
  __int64 v13; // r10
  ULONG sin6_scope_id; // ecx
  int v15; // r9d
  __int64 v16; // rax
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // rax
  int v21; // r8d
  ULONG v22; // eax

  v10 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a5, (__int64)&a9, a7, a6, (__int64)a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v10 = 0LL;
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
      v16 = InetFindAndReferenceLocalAddressAf(v13, (_DWORD)a3, 0, (int)a5 + v15, sin6_scope_id);
    }
    else
    {
      v19 = a5->sin6_family == 23;
      v20 = 20LL;
      v21 = *a3;
      if ( a5->sin6_family != 23 )
        v20 = 16LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v20);
      if ( v19 )
        v22 = a5->sin6_scope_id;
      else
        v22 = 0;
      v16 = InetFindAndReferenceLocalAddressAf(v13, 0, v21, (unsigned int)&a9, v22);
    }
    *v10 = v16;
    if ( v16 )
      return 0;
    v12 = -1073741305;
  }
  v18 = *a8;
  if ( *a8 )
  {
    if ( v18 != a2 )
      InetDereferenceAf(v18);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
