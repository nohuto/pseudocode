/*
 * XREFs of AleInspectTcpDatagramOld @ 0x1C00E3950
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00C010C (TlShimGetRemoteScopeIdForSend.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     AleEdgeIFsCacheActionOld @ 0x1C00E4148 (AleEdgeIFsCacheActionOld.c)
 *     AleEdgeIFsFlushCacheOld @ 0x1C00E429C (AleEdgeIFsFlushCacheOld.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015CA28 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagramOld(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        char a10)
{
  __int64 *v10; // rdi
  __int64 v15; // r11
  __int64 v16; // r10
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // eax
  unsigned int *v20; // rcx
  unsigned int v21; // esi
  char v22; // r14
  __int64 v23; // r13
  __int64 v24; // r11
  int v25; // r10d
  __int64 v26; // r9
  int v27; // eax
  unsigned int *v28; // rdx
  __int64 *v29; // rcx
  int v30; // eax
  bool v31; // al
  __int64 v32; // rax
  int v33; // eax
  __int64 v35; // rax
  __int64 v36; // r9
  int v38; // [rsp+48h] [rbp-100h]
  _DWORD v42[7]; // [rsp+B8h] [rbp-90h] BYREF
  char v43; // [rsp+D4h] [rbp-74h]
  int v44; // [rsp+D8h] [rbp-70h]
  _QWORD v45[7]; // [rsp+E0h] [rbp-68h] BYREF

  v10 = (__int64 *)a6;
  memset(v45, 0, sizeof(v45));
  if ( !a9 )
  {
    v42[0] = 4097;
    if ( a5 )
      v15 = *(_QWORD *)(a5 + 8);
    else
      v15 = *(_QWORD *)(a6 + 48);
    v16 = 0LL;
    if ( a5 )
    {
      v17 = *(_DWORD *)(a5 + 64);
    }
    else
    {
      v16 = *(_QWORD *)(a6 + 24);
      v17 = *(_DWORD *)(a6 + 40);
    }
    if ( a5 )
      v18 = *(_QWORD *)(a5 + 56);
    else
      v18 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v19 = *(_DWORD *)(a5 + 48) - a7;
    else
      v19 = 0;
    if ( a5 )
      v20 = *(unsigned int **)(a5 + 24);
    else
      v20 = *(unsigned int **)(a6 + 8);
    if ( a5 )
      v10 = (__int64 *)(a5 + 32);
    WfpAleReauthorizeConnection(
      a1,
      a2,
      a1,
      1,
      *v10,
      a3,
      6,
      v20,
      a4,
      v38,
      0LL,
      v19,
      a7,
      v18,
      v17,
      0,
      a5 != 0,
      v16,
      v15,
      0LL,
      0LL,
      (__int64)v42);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  v22 = 1;
  if ( (a9 & 1) != 0 )
    AleEdgeIFsFlushCacheOld(a1 + 272, a1, a8);
  v45[0] = WfpAleQueryEndpointHandle(a1);
  if ( a6 )
    LODWORD(v45[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
  if ( a5 )
    v23 = *(_QWORD *)(a5 + 8);
  else
    v23 = *(_QWORD *)(a6 + 48);
  if ( a5 )
    v24 = 0LL;
  else
    v24 = *(_QWORD *)(a6 + 24);
  if ( a5 )
    v25 = *(_DWORD *)(a5 + 64);
  else
    v25 = *(_DWORD *)(a6 + 40);
  if ( a5 )
    v26 = *(_QWORD *)(a5 + 56);
  else
    v26 = *(_QWORD *)(a6 + 32);
  if ( a5 )
    v27 = *(_DWORD *)(a5 + 48) - a7;
  else
    v27 = 0;
  if ( a5 )
    v28 = *(unsigned int **)(a5 + 24);
  else
    v28 = *(unsigned int **)(a6 + 8);
  v29 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v29 = (__int64 *)a6;
  v30 = WfpAleReauthorizeConnection(
          a1,
          a2,
          a1,
          0,
          *v29,
          a3,
          6,
          v28,
          a4,
          v38,
          0LL,
          v27,
          a7,
          v26,
          v25,
          a9,
          a5 != 0,
          v24,
          v23,
          v45,
          0LL,
          (__int64)v42);
  if ( (a9 & 1) != 0 )
    *(_DWORD *)(a1 + 376) = a8;
  if ( v30 >= 0 )
  {
    v21 = 1;
  }
  else
  {
    if ( (v44 & 0x20000000) != 0 && a5 )
      v21 = 3;
    else
      v21 = 0;
    if ( (v43 & 1) != 0 )
      v21 = 2;
  }
  v31 = (a9 & 8) != 0 && (a9 & 6) == 0;
  if ( v21 == 2 )
  {
    if ( !v31 )
      return v21;
LABEL_68:
    if ( v21 && v21 != 3 )
      return v21;
    v33 = *(_DWORD *)(a1 + 32);
    if ( gDropTCPIfInterfaceDisconnected == 1 )
    {
      if ( (v33 & 0x800) != 0 || (v33 & 0x20) == 0 || (v33 & 0x8000) != 0 )
        return v21;
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
      if ( a5 )
        v36 = *(_QWORD *)(a5 + 24);
      else
        v36 = *(_QWORD *)(a6 + 8);
      if ( a5 )
        v10 = (__int64 *)(a5 + 32);
    }
    else
    {
      if ( (v33 & 0x800) != 0 || (v33 & 0x20) == 0 || (v33 & 0x8000) != 0 )
        return v21;
      if ( !(a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32)) )
        return v21;
      v35 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
      if ( !*(_DWORD *)(v35 + 32) )
        return v21;
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
      if ( a5 )
        v36 = *(_QWORD *)(a5 + 24);
      else
        v36 = *(_QWORD *)(a6 + 8);
      if ( a5 )
        v10 = (__int64 *)(a5 + 32);
    }
    AleRequestTcpConnectionAbort(a2, *v10, a3, v36, *(_DWORD *)(a1 + 28), a4);
    return v21;
  }
  if ( v31 )
    goto LABEL_68;
  if ( a5 )
    v32 = *(_QWORD *)(a5 + 56);
  else
    v32 = *(_QWORD *)(a6 + 32);
  if ( v21 != 1 )
    v22 = (v21 != 0) + 2;
  AleEdgeIFsCacheActionOld(
    a1 + 272,
    a1,
    *(_QWORD *)(v32 + 16),
    a5 != 0,
    ((*(_DWORD *)(a1 + 32) >> 20) & 1) == 0,
    v22,
    a8);
  return v21;
}
