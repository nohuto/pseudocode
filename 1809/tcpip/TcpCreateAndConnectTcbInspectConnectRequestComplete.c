/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     CarReleaseCacheAwareReference @ 0x1C005DBCC (CarReleaseCacheAwareReference.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013A73C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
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
  unsigned int *v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __int128 v30; // xmm0
  __int64 v31; // rcx
  ADDRESS_FAMILY *v32; // r10
  UCHAR v33; // al
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r10
  _QWORD v37[14]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+17h] BYREF
  unsigned int *v39; // [rsp+D8h] [rbp+1Fh]
  __int64 v40; // [rsp+E0h] [rbp+27h]

  v6 = a2;
  v38 = 0LL;
  v8 = 0LL;
  if ( a3 )
    *(_DWORD *)(a1 + 692) |= 0x4000000u;
  if ( a2 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) = 0LL;
    v27 = *(_QWORD *)(a1 + 568);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_WORD *)(v27 + 194) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = 0;
  }
  else
  {
    if ( a3 )
    {
      v28 = *(_QWORD *)(a1 + 568) + 128LL;
      if ( a4 != (__int128 *)v28 )
      {
        v29 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v28 = v29;
        }
        else
        {
          *(_OWORD *)v28 = v29;
          *(_QWORD *)(v28 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v28 + 24) = *((_DWORD *)a4 + 6);
        }
        v30 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 568) + 156LL) = v30;
        }
        else
        {
          v31 = *(_QWORD *)(a1 + 568);
          *(_OWORD *)(v31 + 156) = v30;
          *(_QWORD *)(v31 + 172) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v31 + 180) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 568) + 192LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 568) + 184LL) = a6;
      }
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(a1, &v38);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(a1, &v38);
    }
    v8 = v38;
    v6 = v9;
  }
  v10 = *(_BYTE *)(a1 + 565) == 0;
  *(_QWORD *)(a1 + 24) = v8;
  if ( !v10 )
    v6 = -1073741536;
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect(a1);
  if ( !TcpIsServerSKU )
  {
    memset(v37, 0, 0x68uLL);
    v17 = *(_QWORD *)(a1 + 16);
    v37[0] = v8;
    v37[9] = 0x100000001LL;
    v18 = *(_QWORD *)(v17 + 48);
    LODWORD(v37[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(v18 + 96))(v37);
    if ( SLODWORD(v37[10]) >= 0 )
      *(_WORD *)(a1 + 690) |= 8u;
  }
  v11 = *(_QWORD *)(a1 + 568);
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ (32 * *(unsigned __int8 *)(v11 + 240))) & 0x20;
  *(_DWORD *)(a1 + 116) = v13;
  if ( *(_QWORD *)(v11 + 200) == v12 )
  {
    *(_DWORD *)(a1 + 116) = v13 & 0xFFFFFFEF;
  }
  else
  {
    v19 = *(unsigned int **)(a1 + 960);
    v40 = 0LL;
    v38 = *(_QWORD *)(v12 + 40);
    v20 = *(_QWORD *)(v12 + 48);
    v21 = *v19;
    v39 = v19;
    (*(void (__fastcall **)(__int64 *))(v20 + 232))(&v38);
    if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL)) )
      InetCleanupAf(v22);
    v23 = *(_QWORD *)(a1 + 568);
    v24 = *(_QWORD *)(v23 + 200);
    if ( *(_QWORD *)(v23 + 216) == v24 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v24 + 16), 1LL);
      v23 = *(_QWORD *)(a1 + 568);
    }
    v25 = *(_QWORD *)(v23 + 200);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v25;
    v26 = InetFindAndReferenceCompartmentAf(v25, v21);
    *(_QWORD *)(a1 + 960) = v26;
    if ( !v26 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v38 = a1;
        v39 = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 568) + 156LL));
        v33 = SOCKADDR_SIZE(*v32);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)&v38,
          v33,
          v36,
          v34,
          v35,
          0,
          0,
          v21,
          a1,
          0);
      }
      v6 = -1073741564;
    }
  }
  v14 = *(_QWORD *)(a1 + 16);
  *(_WORD *)(a1 + 698) = *(_WORD *)(v14 + 24);
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect(a1);
  v15 = 1220;
  if ( *(_WORD *)(v14 + 24) != 23 )
    v15 = 536;
  *(_DWORD *)(a1 + 164) = v15;
  result = *(_BYTE *)(*(_QWORD *)(a1 + 568) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(a1)
         : TcpResolveConnectRequestToPorts(a1);
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect(a1);
  return result;
}
