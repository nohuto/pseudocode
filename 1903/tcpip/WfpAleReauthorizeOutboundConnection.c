/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0086B78
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C0164534 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0165590 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0045220 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015E608 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016339C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016A01C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _DWORD *a23)
{
  int v27; // edx
  const char *v28; // r13
  __int64 v29; // rcx
  bool v30; // zf
  __int64 v31; // rdi
  int v32; // r15d
  int v33; // r13d
  __int64 v35; // rcx
  __int64 v36; // rax
  __int16 v37; // r10
  __int16 v38; // r8
  __int16 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  __int16 v42; // r10
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v48; // [rsp+100h] [rbp-68h]
  __int64 v49; // [rsp+108h] [rbp-60h] BYREF
  __int64 v50; // [rsp+110h] [rbp-58h]
  unsigned __int16 v51; // [rsp+150h] [rbp-18h]

  v46 = 0LL;
  v45 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17);
  if ( a2 == 2 )
  {
    v51 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      v28 = ")";
      v27 = 3;
      LODWORD(v50) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      LODWORD(v48) = _byteswap_ulong(*a8);
      goto LABEL_4;
    }
LABEL_15:
    *a23 = 4098;
    v31 = 0LL;
    goto LABEL_6;
  }
  v51 = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) )
    goto LABEL_15;
  v27 = 11;
  v28 = (const char *)&unk_1C01CD7BA;
  v29 = **(_QWORD **)(a6 + 16);
  v48 = a8;
  v50 = v29;
LABEL_4:
  v30 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  LODWORD(v47) = v27;
  LODWORD(v49) = v27;
  if ( !v30 || (v31 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v31 = WfpAlepReauthorizeOutboundConnection(
            a1,
            v51,
            (_DWORD)v28,
            a2,
            a3,
            a6,
            (__int64)&v49,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v47,
            a9,
            a11,
            a10,
            a4,
            a5,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            a22,
            (__int64)a23);
LABEL_6:
  if ( a5 )
  {
    if ( !v31 )
      return v31;
LABEL_73:
    WfpReportError(v31, (int)"WfpAleReauthorizeOutboundConnection");
    return v31;
  }
  if ( (_DWORD)v31 == 259 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 32), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
    }
  }
  if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v35 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v35 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v35, &v46, &v45);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v36 = a11;
        v37 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v37 = a9;
        v36 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v38 = __ROR2__(*(unsigned __int8 *)(v36 + 4), 8);
      else
        v38 = a7;
      v33 = (int)a8;
      v32 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v51,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v38,
        (__int64)a8,
        v37,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v46,
        v45,
        *((_QWORD *)a23 + 2),
        *a23);
      goto LABEL_11;
    }
LABEL_10:
    v32 = a6;
    v33 = (int)a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation || (*(_DWORD *)(a1 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(a1) )
    goto LABEL_10;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v40 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
    v40 = a4;
  WfpAleGetPrimarySidsFromPeerTokens(v40, &v46, &v45);
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
  {
    v41 = a11;
    v42 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v42 = a9;
    v41 = a11;
  }
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v39 = __ROR2__(*(unsigned __int8 *)(v41 + 4), 8);
  else
    v39 = a7;
  v33 = (int)a8;
  v32 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v51,
    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
    a2,
    a6,
    v39,
    (__int64)a8,
    v42,
    *(_WORD *)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
    v46,
    v45,
    *((_QWORD *)a23 + 2),
    *a23);
LABEL_11:
  if ( v31 )
  {
    if ( (a23[7] & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v43 = *(_DWORD *)(a1 + 32), (v43 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v44 = *(_DWORD *)(a4 + 32);
          if ( (v44 & 0x800) == 0 && (v44 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a4);
        }
      }
      else if ( (v43 & 0x800) == 0 && (v43 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        AleRequestTcpConnectionAbort(a2, v32, a7, v33, *(_DWORD *)(a1 + 28), a9);
      }
    }
    goto LABEL_73;
  }
  return v31;
}
