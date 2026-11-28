/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C008DDA0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C008E440 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C00926FC (InetFindAndReferenceLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        int a1,
        __int64 a2,
        int *a3,
        int a4,
        SOCKADDR_IN6 *a,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v9; // r15
  int v12; // ebx
  __int64 v13; // r10
  ADDRESS_FAMILY sin6_family; // dx
  ULONG sin6_scope_id; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  int v25; // r8d
  ULONG v26; // eax
  __int64 v27; // rax
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  __int128 v29; // [rsp+58h] [rbp-28h]
  __int64 v30; // [rsp+68h] [rbp-18h]
  ULONG v31; // [rsp+70h] [rbp-10h]
  int v32; // [rsp+74h] [rbp-Ch]
  char *v33; // [rsp+78h] [rbp-8h]

  v9 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a, (__int64)&a9, a7, a6, (__int64)a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v9 = 0LL;
      return 0;
    }
    v13 = *a8;
    if ( *a8 == a2 )
    {
      sin6_family = a->sin6_family;
      if ( a->sin6_family == 23 )
        sin6_scope_id = a->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v30 = 0LL;
      v16 = 8LL;
      v32 = 0;
      v29 = 0LL;
      if ( sin6_family != 23 )
        v16 = 4LL;
      v28 = *(_QWORD *)(v13 + 40);
      if ( a3 )
        *(_QWORD *)&v29 = a3;
      else
        DWORD2(v29) = 0;
      v31 = sin6_scope_id;
      v17 = *(_QWORD *)(v13 + 48);
      v33 = (char *)a + v16;
      v18 = (*(__int64 (__fastcall **)(__int64 *))(v17 + 152))(&v28);
      v19 = v30;
      if ( v18 < 0 )
        v19 = 0LL;
      *v9 = v19;
      v20 = v19 == 0;
    }
    else
    {
      v23 = a->sin6_family == 23;
      v24 = 20LL;
      v25 = *a3;
      if ( a->sin6_family != 23 )
        v24 = 16LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a->sin6_family + v24);
      if ( v23 )
        v26 = a->sin6_scope_id;
      else
        v26 = 0;
      v27 = InetFindAndReferenceLocalAddressAf(v13, 0, v25, (unsigned int)&a9, v26);
      *v9 = v27;
      v20 = v27 == 0;
    }
    if ( !v20 )
      return 0;
    v12 = -1073741305;
  }
  v22 = *a8;
  if ( *a8 )
  {
    if ( v22 != a2 )
      InetDereferenceAf(v22);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
