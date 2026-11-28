/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013A73C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C005E3C0 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C005E868 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     InetJoinPathAf @ 0x1C00AFA64 (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        __int16 *a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int16 *a10,
        bool *a11,
        __int64 *a12,
        _QWORD *a13)
{
  __int64 result; // rax
  __int16 *v14; // rbx
  bool *v15; // r12
  SOCKADDR_IN6 *v16; // r15
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 *v21; // rsi
  __int16 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 p_sin6_addr; // rcx
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // r10
  __int64 v29; // r12
  int v30; // r8d
  int sin6_scope_id; // edx
  int v32; // edi
  __int64 v33; // [rsp+60h] [rbp-48h] BYREF
  __int64 v34; // [rsp+68h] [rbp-40h]
  __int64 v35; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+10h]
  int *v37; // [rsp+C0h] [rbp+18h]

  v37 = (int *)a3;
  v36 = a2;
  v35 = a1;
  v34 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v14 = a10;
  v15 = a11;
  v16 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a11, &v35, a10, &v33);
  v17 = 0LL;
  if ( (int)result >= 0 )
  {
    v18 = *v14;
    if ( *v14 && !(_BYTE)v35 )
    {
      v19 = (__int64)a6;
      v20 = v33;
      if ( v18 != *a6 || v18 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
      {
        v21 = a12;
        *a12 = v17;
LABEL_25:
        if ( *v15 == (_BYTE)v17 )
        {
          p_sin6_addr = (__int64)&v16->sin6_addr;
          if ( v16->sin6_family != 23 )
            p_sin6_addr = (__int64)&v16->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v17;
        }
        if ( *(_WORD *)v19 == 23 )
          v27 = v19 + 8;
        else
          v27 = v19 + 4;
        goto LABEL_33;
      }
LABEL_24:
      v21 = a12;
      *a12 = v20;
      goto LABEL_25;
    }
    v19 = (__int64)a6;
    v22 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v20 = v33;
      if ( (_BYTE)v35 != (_BYTE)v17 || *(_WORD *)(v33 + 24) != v22 )
      {
        v21 = a12;
        p_sin6_addr = v17;
        v27 = v17;
        *a12 = v17;
LABEL_33:
        v28 = *v21;
        if ( *v21 )
        {
          v29 = (__int64)v37;
          if ( (_BYTE)v35 != (_BYTE)v17 || v20 != v28 )
            v29 = v17;
          if ( a7 )
          {
            if ( v20 == v28 )
            {
              v17 = a7;
            }
            else if ( a9 == v28 )
            {
              v17 = *a8;
            }
            else if ( v28 == a8[3] )
            {
              v17 = a8[2];
            }
          }
          else
          {
            v17 = v34;
          }
          if ( *(_WORD *)v19 == 23 )
            v30 = *(_DWORD *)(v19 + 24);
          else
            v30 = 0;
          if ( v16->sin6_family == 23 )
            sin6_scope_id = v16->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v32 = InetJoinPathAf(v28, v29, *v37, 0LL, p_sin6_addr, sin6_scope_id, v27, v30, v17, 0LL, 0, a13);
          if ( v32 < 0 )
          {
            if ( *v21 != v20 )
              InetDereferenceAf(*v21);
            if ( v20 != v36 )
              InetDereferenceAf(v20);
          }
          return (unsigned int)v32;
        }
        else
        {
          if ( v20 != v36 )
            InetDereferenceAf(v20);
          return 3221225991LL;
        }
      }
      goto LABEL_24;
    }
    v20 = v33;
    v23 = 20LL;
    if ( (_BYTE)v35 == (_BYTE)v17 )
    {
      v26 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v21 = a12;
      v17 = 0LL;
      *a12 = v26;
    }
    else
    {
      v21 = a12;
      *a12 = v33;
      if ( *v15 == (_BYTE)v17 )
      {
        v24 = 20LL;
        if ( v16->sin6_family != 23 )
          v24 = 16LL;
        p_sin6_addr = (__int64)v16 + v24;
        goto LABEL_19;
      }
    }
    p_sin6_addr = v17;
LABEL_19:
    if ( *(_WORD *)v19 != 23 )
      v23 = 16LL;
    v27 = v19 + v23;
    goto LABEL_33;
  }
  return result;
}
