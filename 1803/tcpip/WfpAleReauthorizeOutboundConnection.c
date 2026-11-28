/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0003CD4
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C012FC10 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000642C (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0129568 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013494C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
        unsigned int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _DWORD *a23)
{
  __int64 v23; // rbx
  int v25; // r14d
  unsigned __int16 v26; // si
  __int16 v27; // dx
  int v28; // edx
  void *v29; // r13
  __int64 v30; // rcx
  bool v31; // zf
  __int64 v32; // rdi
  int v33; // r14d
  int v34; // r13d
  __int64 v36; // rcx
  __int64 v37; // rax
  __int16 v38; // r10
  __int16 v39; // r8
  __int16 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r10
  int v44; // ecx
  int v45; // ecx
  __int64 v46; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-78h] BYREF
  int v48; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v49; // [rsp+100h] [rbp-68h]
  int v50; // [rsp+108h] [rbp-60h] BYREF
  __int64 v51; // [rsp+110h] [rbp-58h]
  unsigned __int16 v52; // [rsp+150h] [rbp-18h]

  v47 = 0LL;
  v23 = a1;
  v46 = 0LL;
  LOBYTE(a1) = 1;
  v25 = a3;
  v26 = a2;
  WfpAleReauthorizePerfCounterIncrement(a1, a2, a3, a17);
  if ( v27 == 2 )
  {
    v52 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      v29 = &unk_1C01B1AE0;
      v28 = 3;
      LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      LODWORD(v49) = _byteswap_ulong(*a8);
      goto LABEL_4;
    }
LABEL_15:
    *a23 = 4098;
    v32 = 0LL;
    goto LABEL_6;
  }
  v52 = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) )
    goto LABEL_15;
  v28 = 11;
  v29 = &unk_1C01B1B3A;
  v30 = **(_QWORD **)(a6 + 16);
  v49 = a8;
  v51 = v30;
LABEL_4:
  v31 = (*(_DWORD *)(v23 + 32) & 0x200) == 0;
  v48 = v28;
  v50 = v28;
  if ( !v31 || (v32 = InitializeEndpointContextFromParentContext(v23)) == 0 )
    v32 = WfpAlepReauthorizeOutboundConnection(
            v23,
            v52,
            (_DWORD)v29,
            v26,
            v25,
            a6,
            (__int64)&v50,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v48,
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
    if ( !v32 )
      return v32;
LABEL_73:
    WfpReportError(v32, "WfpAleReauthorizeOutboundConnection");
    return v32;
  }
  if ( (_DWORD)v32 == 259 )
  {
    if ( *(_DWORD *)(v23 + 24) != 6 || (*(_DWORD *)(v23 + 32) & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 32), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v23 + 32), 0x8000u);
    }
  }
  if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(v23 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v23) )
    {
      if ( *(_DWORD *)(v23 + 24) != 6 || (v36 = v23, (*(_DWORD *)(v23 + 32) & 0x10) != 0) )
        v36 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v36, &v47, &v46);
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
      {
        v37 = a11;
        v38 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v38 = a9;
        v37 = a11;
      }
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        v39 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
      else
        v39 = a7;
      v34 = (int)a8;
      v33 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v52,
        *(_QWORD *)(*(_QWORD *)(v23 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v23 + 488) + 10LL),
        v26,
        a6,
        v39,
        (__int64)a8,
        v38,
        *(_WORD *)(v23 + 24),
        *(_QWORD *)(*(_QWORD *)(v23 + 488) + 32LL),
        v47,
        v46,
        *((_QWORD *)a23 + 2),
        *a23);
      goto LABEL_11;
    }
LABEL_10:
    v33 = a6;
    v34 = (int)a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation
    || (*(_DWORD *)(v23 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(v23) )
  {
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v23 + 24) != 6 || (v41 = v23, (*(_DWORD *)(v23 + 32) & 0x10) != 0) )
    v41 = a4;
  WfpAleGetPrimarySidsFromPeerTokens(v41, &v47, &v46);
  if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
  {
    v42 = a11;
    v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v43 = a9;
    v42 = a11;
  }
  if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
    v40 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
  else
    v40 = a7;
  v34 = (int)a8;
  v33 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v52,
    *(_QWORD *)(*(_QWORD *)(v23 + 488) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(v23 + 488) + 10LL),
    v26,
    a6,
    v40,
    (__int64)a8,
    v43,
    *(_WORD *)(v23 + 24),
    *(_QWORD *)(*(_QWORD *)(v23 + 488) + 32LL),
    v47,
    v46,
    *((_QWORD *)a23 + 2),
    *a23);
LABEL_11:
  if ( v32 )
  {
    if ( (a23[7] & 1) == 0 )
    {
      if ( *(_DWORD *)(v23 + 24) != 6 || (v44 = *(_DWORD *)(v23 + 32), (v44 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v45 = *(_DWORD *)(a4 + 32);
          if ( (v45 & 0x800) == 0 && (v45 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a4);
        }
      }
      else if ( (v44 & 0x800) == 0 && (v44 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 32), 0x800u);
        AleRequestTcpConnectionAbort(v26, v33, a7, v34, *(_DWORD *)(v23 + 28), a9);
      }
    }
    goto LABEL_73;
  }
  return v32;
}
