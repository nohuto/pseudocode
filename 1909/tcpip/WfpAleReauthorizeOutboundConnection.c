/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0087B68
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0164F80 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0009AB0 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015DFD8 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0162D8C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0169A0C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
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
  __int64 v27; // rdi
  const char *v28; // r13
  int v29; // edx
  __int64 v30; // rcx
  bool v31; // zf
  volatile signed __int32 *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 v35; // r10
  __int16 v36; // r8
  int v37; // r13d
  int v38; // r14d
  __int64 v39; // rcx
  __int64 v40; // rax
  __int16 v41; // r10
  __int16 v42; // r8
  int v43; // edx
  int v44; // ecx
  __int64 v46; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v49; // [rsp+100h] [rbp-68h]
  __int64 v50; // [rsp+108h] [rbp-60h] BYREF
  __int64 v51; // [rsp+110h] [rbp-58h]
  unsigned __int16 v52; // [rsp+150h] [rbp-18h]

  v47 = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17);
  if ( a2 == 2 )
  {
    v52 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    {
LABEL_3:
      *a23 = 4098;
      v27 = 0LL;
      goto LABEL_10;
    }
    v28 = ")";
    v29 = 3;
    LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v49) = _byteswap_ulong(*a8);
  }
  else
  {
    v52 = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_3;
    v29 = 11;
    v28 = (const char *)&unk_1C01CD4CA;
    v30 = **(_QWORD **)(a6 + 16);
    v49 = a8;
    v51 = v30;
  }
  v31 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  LODWORD(v48) = v29;
  LODWORD(v50) = v29;
  if ( !v31 || (v27 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v27 = WfpAlepReauthorizeOutboundConnection(
            a1,
            v52,
            (_DWORD)v28,
            a2,
            a3,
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
LABEL_10:
  if ( !a5 )
  {
    if ( (_DWORD)v27 == 259 )
    {
      if ( *(_DWORD *)(a1 + 24) == 6 )
      {
        v32 = (volatile signed __int32 *)(a1 + 32);
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          goto LABEL_18;
      }
      if ( a4 )
      {
        v32 = (volatile signed __int32 *)(a4 + 32);
LABEL_18:
        WfpAleModifyFlagsAtomic(v32, 0x8000u, 1);
      }
    }
    if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v33 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v33 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v33, &v47, &v46);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v34 = a11;
          v35 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
        }
        else
        {
          v35 = a9;
          v34 = a11;
        }
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v36 = __ROR2__(*(unsigned __int8 *)(v34 + 4), 8);
        else
          v36 = a7;
        v37 = (int)a8;
        v38 = a6;
        WfpAleAuditEvent(
          5157,
          16,
          v52,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          a2,
          a6,
          v36,
          (__int64)a8,
          v35,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          v47,
          v46,
          *((_QWORD *)a23 + 2),
          *a23);
        goto LABEL_61;
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v39 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v39 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v39, &v47, &v46);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v40 = a11;
        v41 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v41 = a9;
        v40 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v42 = __ROR2__(*(unsigned __int8 *)(v40 + 4), 8);
      else
        v42 = a7;
      v37 = (int)a8;
      v38 = a6;
      WfpAleAuditEvent(
        5156,
        8,
        v52,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v42,
        (__int64)a8,
        v41,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v47,
        v46,
        *((_QWORD *)a23 + 2),
        *a23);
LABEL_61:
      if ( !v27 )
        return v27;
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
          goto LABEL_77;
        }
        if ( (v43 & 0x800) == 0 )
        {
          if ( gDropTCPIfInterfaceDisconnected != 1 )
          {
            if ( (v43 & 0x8000) != 0 || !a15 || !*(_DWORD *)(a15 + 32) )
              goto LABEL_77;
            goto LABEL_72;
          }
          if ( (v43 & 0x8000) == 0 )
          {
LABEL_72:
            WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a1 + 32), 0x800u, 1);
            AleRequestTcpConnectionAbort(a2, v38, a7, v37, *(_DWORD *)(a1 + 28), a9);
          }
        }
      }
LABEL_77:
      WfpReportError(v27, (int)"WfpAleReauthorizeOutboundConnection");
      return v27;
    }
    v38 = a6;
    v37 = (int)a8;
    goto LABEL_61;
  }
  if ( v27 )
    goto LABEL_77;
  return v27;
}
