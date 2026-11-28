/*
 * XREFs of AleInspectTcpDatagram @ 0x1C008B17C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x1C008B49C (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C008B598 (AleEdgeIFsFlushCache.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C008B63C (TlShimGetRemoteScopeIdForSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0129568 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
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
  __int64 *v10; // rsi
  char v15; // r14
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // r11
  int v19; // r10d
  __int64 v20; // r9
  int v21; // eax
  unsigned int *v22; // rdx
  __int64 *v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  bool v26; // al
  __int64 v27; // rax
  __int64 v29; // r11
  __int64 v30; // r10
  int v31; // r9d
  __int64 v32; // rdx
  int v33; // eax
  unsigned int *v34; // rcx
  int v35; // eax
  __int64 v36; // r9
  int v37; // [rsp+28h] [rbp-120h]
  int v38; // [rsp+48h] [rbp-100h]
  _DWORD v42[7]; // [rsp+B8h] [rbp-90h] BYREF
  char v43; // [rsp+D4h] [rbp-74h]
  int v44; // [rsp+D8h] [rbp-70h]
  _QWORD v45[7]; // [rsp+E0h] [rbp-68h] BYREF

  v10 = (__int64 *)a6;
  memset(v45, 0, sizeof(v45));
  if ( a9 )
  {
    v15 = 1;
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(a1 + 272, a1, a8);
    if ( a1 )
    {
      WfpAleInsertEndpoint(a1);
      v16 = *(_QWORD *)(a1 + 544);
    }
    else
    {
      v16 = 0LL;
    }
    v45[0] = v16;
    if ( a6 )
      LODWORD(v45[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    if ( a5 )
      v17 = *(_QWORD *)(a5 + 8);
    else
      v17 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v18 = 0LL;
    else
      v18 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v19 = *(_DWORD *)(a5 + 64);
    else
      v19 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v20 = *(_QWORD *)(a5 + 56);
    else
      v20 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v21 = *(_DWORD *)(a5 + 48) - a7;
    else
      v21 = 0;
    if ( a5 )
      v22 = *(unsigned int **)(a5 + 24);
    else
      v22 = *(unsigned int **)(a6 + 8);
    v23 = (__int64 *)(a5 + 32);
    if ( !a5 )
      v23 = (__int64 *)a6;
    v24 = WfpAleReauthorizeConnection(
            a1,
            a2,
            a1,
            0,
            *v23,
            a3,
            6u,
            v22,
            a4,
            v38,
            0LL,
            v21,
            a7,
            v20,
            v19,
            a9,
            a5 != 0,
            v18,
            v17,
            v45,
            0LL,
            (__int64)v42);
    if ( (a9 & 1) != 0 )
      *(_DWORD *)(a1 + 376) = a8;
    if ( v24 < 0 )
    {
      if ( (v44 & 0x20000000) != 0 && a5 )
        v25 = 3;
      else
        v25 = 0;
      if ( (v43 & 1) != 0 )
        v25 = 2;
    }
    else
    {
      v25 = 1;
    }
    v26 = (a9 & 8) != 0 && (a9 & 6) == 0;
    if ( v25 == 2 )
    {
      if ( !v26 )
        return v25;
    }
    else if ( !v26 )
    {
      if ( a5 )
        v27 = *(_QWORD *)(a5 + 56);
      else
        v27 = *(_QWORD *)(a6 + 32);
      if ( v25 != 1 )
        v15 = (v25 != 0) + 2;
      LOBYTE(v37) = v15;
      AleEdgeIFsCacheAction(
        a1 + 272,
        a1,
        *(_QWORD *)(v27 + 16),
        a5 != 0,
        ((*(_DWORD *)(a1 + 32) >> 20) & 1) == 0,
        v37,
        a8);
      return v25;
    }
    if ( !v25 || v25 == 3 )
    {
      v35 = *(_DWORD *)(a1 + 32);
      if ( (v35 & 0x800) == 0 && (v35 & 0x20) != 0 && (v35 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        if ( a5 )
          v36 = *(_QWORD *)(a5 + 24);
        else
          v36 = *(_QWORD *)(a6 + 8);
        if ( a5 )
          v10 = (__int64 *)(a5 + 32);
        AleRequestTcpConnectionAbort(a2, *v10, a3, v36, *(_DWORD *)(a1 + 28), a4);
      }
    }
  }
  else
  {
    v42[0] = 4097;
    if ( a5 )
      v29 = *(_QWORD *)(a5 + 8);
    else
      v29 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v30 = 0LL;
    else
      v30 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v31 = *(_DWORD *)(a5 + 64);
    else
      v31 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v32 = *(_QWORD *)(a5 + 56);
    else
      v32 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v33 = *(_DWORD *)(a5 + 48) - a7;
    else
      v33 = 0;
    if ( a5 )
      v34 = *(unsigned int **)(a5 + 24);
    else
      v34 = *(unsigned int **)(a6 + 8);
    if ( a5 )
      v10 = (__int64 *)(a5 + 32);
    WfpAleReauthorizeConnection(
      a1,
      a2,
      a1,
      1,
      *v10,
      a3,
      6u,
      v34,
      a4,
      v38,
      0LL,
      v33,
      a7,
      v32,
      v31,
      0,
      a5 != 0,
      v30,
      v29,
      0LL,
      0LL,
      (__int64)v42);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  return v25;
}
