/*
 * XREFs of AleInspectTcpDatagram @ 0x1C00452EC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0018CA0 (WfpAleReauthorizeConnection.c)
 *     WfpAleInsertEndpoint @ 0x1C00457E4 (WfpAleInsertEndpoint.c)
 *     AleEdgeIFsCacheAction @ 0x1C0045958 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C0045C10 (AleEdgeIFsFlushCache.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0045CAC (TlShimGetRemoteScopeIdForSend.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0124710 (WfpAleModifyFlagsAtomic.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0130C98 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        _DWORD *SpinLock,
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
  int v10; // eax
  __int64 *v11; // rdi
  __int64 v15; // r11
  __int64 v16; // r10
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // esi
  char v21; // r14
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r11
  int v25; // r10d
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 *v29; // rcx
  int v30; // eax
  __int64 v31; // r8
  bool v32; // al
  __int64 v33; // rax
  int v34; // ecx
  __int64 v36; // rax
  __int64 v37; // r9
  int v39; // [rsp+28h] [rbp-108h]
  int v40; // [rsp+48h] [rbp-E8h]
  __int64 v44; // [rsp+B8h] [rbp-78h]
  __int64 v45[2]; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-60h]
  __int64 v47; // [rsp+E0h] [rbp-50h]
  __int64 v48[2]; // [rsp+E8h] [rbp-48h] BYREF
  __int128 v49; // [rsp+F8h] [rbp-38h]
  __int128 v50; // [rsp+108h] [rbp-28h]
  __int64 v51; // [rsp+118h] [rbp-18h]

  v10 = 0;
  v11 = (__int64 *)a6;
  v47 = 0LL;
  v51 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( !a9 )
  {
    LODWORD(v45[0]) = 4097;
    if ( a5 )
      v15 = *(_QWORD *)(a5 + 8);
    else
      v15 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v16 = 0LL;
    else
      v16 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v17 = *(_DWORD *)(a5 + 64);
    else
      v17 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v18 = *(_QWORD *)(a5 + 56);
    else
      v18 = *(_QWORD *)(a6 + 32);
    if ( a5 )
    {
      v10 = *(_DWORD *)(a5 + 48) - a7;
      v19 = *(_QWORD *)(a5 + 24);
    }
    else
    {
      v19 = *(_QWORD *)(a6 + 8);
    }
    if ( a5 )
      v11 = (__int64 *)(a5 + 32);
    WfpAleReauthorizeConnection(
      SpinLock,
      a2,
      (__int64)SpinLock,
      1,
      *v11,
      a3,
      6,
      v19,
      a4,
      v40,
      0LL,
      v10,
      a7,
      v18,
      v17,
      0,
      a5 != 0,
      v16,
      v15,
      0LL,
      0LL,
      (__int64)v45);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  v21 = 1;
  if ( (a9 & 1) != 0 )
    AleEdgeIFsFlushCache(SpinLock + 68, SpinLock, a8);
  if ( SpinLock )
  {
    WfpAleInsertEndpoint(SpinLock);
    v22 = *((_QWORD *)SpinLock + 68);
  }
  else
  {
    v22 = 0LL;
  }
  v48[0] = v22;
  if ( a6 )
    LODWORD(v48[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
  if ( a5 )
    v23 = *(_QWORD *)(a5 + 8);
  else
    v23 = *(_QWORD *)(a6 + 48);
  v44 = v23;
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
    v28 = *(_QWORD *)(a5 + 24);
  else
    v28 = *(_QWORD *)(a6 + 8);
  v29 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v29 = (__int64 *)a6;
  v30 = WfpAleReauthorizeConnection(
          SpinLock,
          a2,
          (__int64)SpinLock,
          0,
          *v29,
          a3,
          6,
          v28,
          a4,
          v40,
          0LL,
          v27,
          a7,
          v26,
          v25,
          a9,
          a5 != 0,
          v24,
          v44,
          v48,
          0LL,
          (__int64)v45);
  if ( (a9 & 1) != 0 )
    SpinLock[94] = a8;
  if ( v30 >= 0 )
  {
    v20 = 1;
  }
  else
  {
    if ( (v47 & 0x20000000) != 0 && a5 )
      v20 = 3;
    else
      v20 = 0;
    if ( (BYTE12(v46) & 1) != 0 )
      v20 = 2;
  }
  v32 = (a9 & 8) != 0 && (a9 & 6) == 0;
  if ( v20 == 2 )
  {
    if ( !v32 )
      return v20;
LABEL_71:
    if ( v20 && v20 != 3 )
      return v20;
    v34 = SpinLock[8];
    if ( gDropTCPIfInterfaceDisconnected == 1 )
    {
      if ( (v34 & 0x800) != 0 || (v34 & 0x20) == 0 || (v34 & 0x8000) != 0 )
        return v20;
      LOBYTE(v31) = 1;
      WfpAleModifyFlagsAtomic(SpinLock + 8, 2048LL, v31);
      if ( a5 )
        v37 = *(_QWORD *)(a5 + 24);
      else
        v37 = *(_QWORD *)(a6 + 8);
      if ( a5 )
        v11 = (__int64 *)(a5 + 32);
    }
    else
    {
      if ( (SpinLock[8] & 0x820) != 0x20 || (v34 & 0x8000) != 0 )
        return v20;
      if ( !(a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32)) )
        return v20;
      v36 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
      if ( !*(_DWORD *)(v36 + 40) )
        return v20;
      LOBYTE(v31) = 1;
      WfpAleModifyFlagsAtomic(SpinLock + 8, 2048LL, v31);
      if ( a5 )
        v37 = *(_QWORD *)(a5 + 24);
      else
        v37 = *(_QWORD *)(a6 + 8);
      if ( a5 )
        v11 = (__int64 *)(a5 + 32);
    }
    AleRequestTcpConnectionAbort(a2, *v11, a3, v37, SpinLock[7], a4);
    return v20;
  }
  if ( v32 )
    goto LABEL_71;
  if ( a5 )
    v33 = *(_QWORD *)(a5 + 56);
  else
    v33 = *(_QWORD *)(a6 + 32);
  if ( v20 != 1 )
    v21 = (v20 != 0) + 2;
  LOBYTE(v39) = v21;
  AleEdgeIFsCacheAction(
    SpinLock + 68,
    SpinLock,
    *(_QWORD *)(v33 + 16),
    a5 != 0,
    ((SpinLock[8] >> 20) & 1) == 0,
    v39,
    a8);
  return v20;
}
