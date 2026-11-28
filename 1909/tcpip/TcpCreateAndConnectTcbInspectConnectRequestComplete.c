/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008EC8C (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013CCB0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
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
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  ADDRESS_FAMILY *v33; // r10
  UCHAR v34; // al
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r10
  _QWORD v38[14]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+17h] BYREF
  unsigned int *v40; // [rsp+D8h] [rbp+1Fh]
  __int64 v41; // [rsp+E0h] [rbp+27h]

  v6 = a2;
  v39 = 0LL;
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
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(a1, &v39);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(a1, &v39);
    }
    v8 = v39;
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
    memset(v38, 0, 0x68uLL);
    v17 = *(_QWORD *)(a1 + 16);
    v38[0] = v8;
    v38[9] = 0x100000001LL;
    v18 = *(_QWORD *)(v17 + 48);
    LODWORD(v38[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(v18 + 96))(v38);
    if ( SLODWORD(v38[10]) >= 0 )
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
    v39 = *(_QWORD *)(v12 + 40);
    v24 = *(_QWORD *)(v12 + 48);
    v25 = *v23;
    v40 = v23;
    v41 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v24 + 232))(&v39);
    InetDereferenceAf(*(_QWORD *)(a1 + 16));
    v28 = *(_QWORD *)(a1 + 520);
    v29 = *(_QWORD *)(v28 + 200);
    if ( *(_QWORD *)(v28 + 216) == v29 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v29 + 16), 1LL, v26, v27);
      v28 = *(_QWORD *)(a1 + 520);
    }
    v30 = *(_QWORD *)(v28 + 200);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v30;
    v31 = InetFindAndReferenceCompartmentAf(v30, v25);
    *(_QWORD *)(a1 + 920) = v31;
    if ( !v31 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v32 = *(_QWORD *)(a1 + 520);
        v40 = 0LL;
        v39 = a1;
        SOCKADDR_SIZE(*(_WORD *)(v32 + 156));
        v34 = SOCKADDR_SIZE(*v33);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)&v39,
          v34,
          v37,
          v35,
          v36,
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
