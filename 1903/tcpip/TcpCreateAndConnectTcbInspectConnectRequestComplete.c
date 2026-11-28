/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013D320 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // esi
  __int64 v8; // r14
  int v9; // eax
  bool v10; // zf
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int64 v22; // rcx
  unsigned int *v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  ADDRESS_FAMILY *v31; // r10
  UCHAR v32; // al
  int v33; // edx
  __int64 v34; // r8
  __int64 v35; // r10
  _QWORD v36[14]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+17h] BYREF
  unsigned int *v38; // [rsp+D8h] [rbp+1Fh]
  __int64 v39; // [rsp+E0h] [rbp+27h]

  v6 = a2;
  v37 = 0LL;
  v8 = 0LL;
  if ( a3 )
    *(_DWORD *)(a1 + 644) |= 0x4000000u;
  if ( a2 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 200LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a1 + 520) + 194LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 240LL) = 0;
  }
  else
  {
    if ( a3 )
    {
      v19 = *(_QWORD *)(a1 + 520) + 128LL;
      if ( a4 != (__int128 *)v19 )
      {
        v20 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v19 = v20;
        }
        else
        {
          *(_OWORD *)v19 = v20;
          *(_QWORD *)(v19 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v19 + 24) = *((_DWORD *)a4 + 6);
        }
        v21 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 520) + 156LL) = v21;
        }
        else
        {
          v22 = *(_QWORD *)(a1 + 520);
          *(_OWORD *)(v22 + 156) = v21;
          *(_QWORD *)(v22 + 172) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v22 + 180) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 520) + 192LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 520) + 184LL) = a6;
      }
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(a1, &v37);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(a1, &v37);
    }
    v8 = v37;
    v6 = v9;
  }
  v10 = *(_BYTE *)(a1 + 517) == 0;
  *(_QWORD *)(a1 + 24) = v8;
  if ( !v10 )
    v6 = -1073741536;
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect(a1);
  if ( !TcpIsServerSKU )
  {
    memset(v36, 0, 0x68uLL);
    v17 = *(_QWORD *)(a1 + 16);
    v36[0] = v8;
    v36[9] = 0x100000001LL;
    v18 = *(_QWORD *)(v17 + 48);
    LODWORD(v36[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(v18 + 96))(v36);
    if ( SLODWORD(v36[10]) >= 0 )
      *(_WORD *)(a1 + 642) |= 8u;
  }
  v11 = *(_QWORD *)(a1 + 520);
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ (32 * *(unsigned __int8 *)(v11 + 240))) & 0x20;
  *(_DWORD *)(a1 + 116) = v13;
  if ( *(_QWORD *)(v11 + 200) == v12 )
  {
    *(_DWORD *)(a1 + 116) = v13 & 0xFFFFFFEF;
  }
  else
  {
    v23 = *(unsigned int **)(a1 + 920);
    v37 = *(_QWORD *)(v12 + 40);
    v24 = *(_QWORD *)(v12 + 48);
    v25 = *v23;
    v38 = v23;
    v39 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v24 + 232))(&v37);
    InetDereferenceAf(*(_QWORD *)(a1 + 16));
    v26 = *(_QWORD *)(a1 + 520);
    v27 = *(_QWORD *)(v26 + 200);
    if ( *(_QWORD *)(v26 + 216) == v27 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 16), 1);
      v26 = *(_QWORD *)(a1 + 520);
    }
    v28 = *(_QWORD *)(v26 + 200);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v28;
    v29 = InetFindAndReferenceCompartmentAf(v28, v25);
    *(_QWORD *)(a1 + 920) = v29;
    if ( !v29 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v30 = *(_QWORD *)(a1 + 520);
        v38 = 0LL;
        v37 = a1;
        SOCKADDR_SIZE(*(_WORD *)(v30 + 156));
        v32 = SOCKADDR_SIZE(*v31);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)&v37,
          v32,
          v35,
          v33,
          v34,
          0,
          0,
          v25,
          a1,
          0);
      }
      v6 = -1073741564;
    }
  }
  v14 = *(_QWORD *)(a1 + 16);
  *(_WORD *)(a1 + 650) = *(_WORD *)(v14 + 24);
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect(a1);
  v15 = 1220;
  if ( *(_WORD *)(v14 + 24) != 23 )
    v15 = 536;
  *(_DWORD *)(a1 + 164) = v15;
  result = *(_BYTE *)(*(_QWORD *)(a1 + 520) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(a1)
         : TcpResolveConnectRequestToPorts(a1);
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect(a1);
  return result;
}
