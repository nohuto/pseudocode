/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C006C174 (InetJoinPathAf.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C006E2F8 (INETADDR_ISV4MAPPED.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        __int16 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int16 *a12,
        bool *a13,
        __int64 *a14,
        _QWORD *a15)
{
  __int64 result; // rax
  __int16 *v16; // rbx
  bool *v17; // r12
  SOCKADDR_IN6 *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r9
  __int16 v21; // ax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 *v24; // rsi
  __int16 v25; // r8
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 p_sin6_addr; // rcx
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // r10
  __int64 v32; // r11
  int v33; // r8d
  int sin6_scope_id; // edx
  __int64 v35; // rdx
  int v36; // edi
  __int64 v37; // [rsp+70h] [rbp-48h] BYREF
  __int64 v38; // [rsp+78h] [rbp-40h]
  __int64 v39; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v40; // [rsp+C8h] [rbp+10h]
  int *v41; // [rsp+D0h] [rbp+18h]

  v41 = (int *)a3;
  v40 = a2;
  v39 = a1;
  v38 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v16 = a12;
  v17 = a13;
  v18 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a13, &v39, a12, &v37);
  v20 = 0LL;
  if ( (int)result >= 0 )
  {
    v21 = *v16;
    if ( *v16 && !(_BYTE)v39 )
    {
      v22 = (__int64)a6;
      v23 = v37;
      if ( v21 != *a6 || v21 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
      {
        v24 = a14;
        *a14 = v20;
LABEL_25:
        if ( *v17 == (_BYTE)v20 )
        {
          p_sin6_addr = (__int64)&v18->sin6_addr;
          if ( v18->sin6_family != 23 )
            p_sin6_addr = (__int64)&v18->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v20;
        }
        if ( *(_WORD *)v22 == 23 )
          v30 = v22 + 8;
        else
          v30 = v22 + 4;
        goto LABEL_33;
      }
LABEL_24:
      v24 = a14;
      *a14 = v23;
      goto LABEL_25;
    }
    v22 = (__int64)a6;
    v25 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v23 = v37;
      if ( (_BYTE)v39 != (_BYTE)v20 || *(_WORD *)(v37 + 24) != v25 )
      {
        v24 = a14;
        p_sin6_addr = v20;
        v30 = v20;
        *a14 = v20;
LABEL_33:
        v31 = *v24;
        if ( *v24 )
        {
          v32 = (__int64)v41;
          if ( (_BYTE)v39 != (_BYTE)v20 || v23 != v31 )
            v32 = v20;
          if ( a9 )
          {
            if ( v23 == v31 )
            {
              v20 = a9;
            }
            else if ( a11 == v31 )
            {
              v20 = *a10;
            }
            else if ( v31 == a10[3] )
            {
              v20 = a10[2];
            }
          }
          else
          {
            v20 = v38;
          }
          if ( *(_WORD *)v22 == 23 )
            v33 = *(_DWORD *)(v22 + 24);
          else
            v33 = 0;
          if ( v18->sin6_family == 23 )
            sin6_scope_id = v18->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v36 = InetJoinPathAf(v31, v32, *v41, 0LL, p_sin6_addr, sin6_scope_id, v30, v33, v20, 0LL, 0, a7, a8, a15);
          if ( v36 < 0 )
          {
            if ( *v24 != v23 )
              InetDereferenceAf(*v24, v35);
            if ( v23 != v40 )
              InetDereferenceAf(v23, v35);
          }
          return (unsigned int)v36;
        }
        else
        {
          if ( v23 != v40 )
            InetDereferenceAf(v23, v19);
          return 3221225991LL;
        }
      }
      goto LABEL_24;
    }
    v23 = v37;
    v26 = 20LL;
    if ( (_BYTE)v39 == (_BYTE)v20 )
    {
      v29 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v24 = a14;
      v20 = 0LL;
      *a14 = v29;
    }
    else
    {
      v24 = a14;
      *a14 = v37;
      if ( *v17 == (_BYTE)v20 )
      {
        v27 = 20LL;
        if ( v18->sin6_family != 23 )
          v27 = 16LL;
        p_sin6_addr = (__int64)v18 + v27;
        goto LABEL_19;
      }
    }
    p_sin6_addr = v20;
LABEL_19:
    if ( *(_WORD *)v22 != 23 )
      v26 = 16LL;
    v30 = v22 + v26;
    goto LABEL_33;
  }
  return result;
}
