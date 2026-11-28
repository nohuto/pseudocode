/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0006208
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0023940 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137804 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0138930 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0019D7C (WfpAleModifyFlagsAtomic.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0025924 (WfpAleReauthorizePerfCounterIncrement.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131768 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0136460 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D8CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140AD8 (WfpAleAuditEvent.c)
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
  __int64 v24; // rbx
  int v25; // r14d
  unsigned __int16 v26; // si
  __int64 v27; // r8
  __int64 v28; // rdi
  const wchar_t *v29; // r13
  int v30; // edx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int16 v36; // r10
  __int16 v37; // r8
  int v38; // r13d
  int v39; // r14d
  __int64 v40; // rcx
  __int64 v41; // rax
  __int16 v42; // r10
  __int16 v43; // r8
  int v44; // edx
  int v45; // ecx
  __int64 v47; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v49; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v50; // [rsp+108h] [rbp-60h] BYREF
  unsigned __int16 v51; // [rsp+150h] [rbp-18h]

  v48 = 0LL;
  v24 = a1;
  v47 = 0LL;
  LOBYTE(a1) = 1;
  v50 = 0LL;
  v25 = a3;
  v26 = a2;
  v49 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(a1, a2, a3, a17);
  if ( v26 == 2 )
  {
    v51 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    {
LABEL_3:
      *a23 = 4098;
      v28 = 0LL;
      goto LABEL_10;
    }
    v29 = L")";
    v30 = 3;
    LODWORD(v50) = 3;
    DWORD2(v50) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    DWORD2(v49) = _byteswap_ulong(*a8);
  }
  else
  {
    v51 = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_3;
    v30 = 11;
    LODWORD(v50) = 11;
    v29 = (const wchar_t *)&unk_1C01CAC1A;
    v31 = **(_QWORD **)(a6 + 16);
    *((_QWORD *)&v49 + 1) = a8;
    *((_QWORD *)&v50 + 1) = v31;
  }
  v32 = (*(_DWORD *)(v24 + 32) & 0x200) == 0;
  LODWORD(v49) = v30;
  if ( !v32 || (v28 = InitializeEndpointContextFromParentContext(v24)) == 0 )
    v28 = WfpAlepReauthorizeOutboundConnection(
            v24,
            v51,
            (_DWORD)v29,
            v26,
            v25,
            a6,
            (__int64)&v50,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v49,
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
    if ( (_DWORD)v28 == 259 )
    {
      if ( *(_DWORD *)(v24 + 24) == 6 )
      {
        v33 = v24 + 32;
        if ( (*(_DWORD *)(v24 + 32) & 0x10) == 0 )
          goto LABEL_18;
      }
      if ( a4 )
      {
        v33 = a4 + 32;
LABEL_18:
        LOBYTE(v27) = 1;
        WfpAleModifyFlagsAtomic(v33, 0x8000LL, v27);
      }
    }
    if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(v24 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24) )
      {
        if ( *(_DWORD *)(v24 + 24) != 6 || (v34 = v24, (*(_DWORD *)(v24 + 32) & 0x10) != 0) )
          v34 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v34, &v48, &v47);
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        {
          v35 = a11;
          v36 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
        }
        else
        {
          v36 = a9;
          v35 = a11;
        }
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
          v37 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
        else
          v37 = a7;
        v38 = (int)a8;
        v39 = a6;
        WfpAleAuditEvent(
          5157,
          16,
          v51,
          *(_QWORD *)(*(_QWORD *)(v24 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v24 + 488) + 10LL),
          v26,
          a6,
          v37,
          (__int64)a8,
          v36,
          *(_WORD *)(v24 + 24),
          *(_QWORD *)(*(_QWORD *)(v24 + 488) + 32LL),
          v48,
          v47,
          *((_QWORD *)a23 + 2),
          *a23);
        goto LABEL_61;
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(v24 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24)) )
    {
      if ( *(_DWORD *)(v24 + 24) != 6 || (v40 = v24, (*(_DWORD *)(v24 + 32) & 0x10) != 0) )
        v40 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v40, &v48, &v47);
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
      {
        v41 = a11;
        v42 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v42 = a9;
        v41 = a11;
      }
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        v43 = __ROR2__(*(unsigned __int8 *)(v41 + 4), 8);
      else
        v43 = a7;
      v38 = (int)a8;
      v39 = a6;
      WfpAleAuditEvent(
        5156,
        8,
        v51,
        *(_QWORD *)(*(_QWORD *)(v24 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v24 + 488) + 10LL),
        v26,
        a6,
        v43,
        (__int64)a8,
        v42,
        *(_WORD *)(v24 + 24),
        *(_QWORD *)(*(_QWORD *)(v24 + 488) + 32LL),
        v48,
        v47,
        *((_QWORD *)a23 + 2),
        *a23);
LABEL_61:
      if ( !v28 )
        return v28;
      if ( (a23[7] & 1) == 0 )
      {
        if ( *(_DWORD *)(v24 + 24) != 6 || (v44 = *(_DWORD *)(v24 + 32), (v44 & 0x10) != 0) )
        {
          if ( a4 )
          {
            v45 = *(_DWORD *)(a4 + 32);
            if ( (v45 & 0x800) == 0 && (v45 & 0x8000) == 0 )
              WfpAleCloseRemoteEndpointConnection(a4);
          }
          goto LABEL_77;
        }
        if ( (v44 & 0x800) == 0 )
        {
          if ( gDropTCPIfInterfaceDisconnected != 1 )
          {
            if ( (v44 & 0x8000) != 0 || !a15 || !*(_DWORD *)(a15 + 40) )
              goto LABEL_77;
            goto LABEL_72;
          }
          if ( (v44 & 0x8000) == 0 )
          {
LABEL_72:
            LOBYTE(v27) = 1;
            WfpAleModifyFlagsAtomic(v24 + 32, 2048LL, v27);
            AleRequestTcpConnectionAbort(v26, v39, a7, v38, *(_DWORD *)(v24 + 28), a9);
          }
        }
      }
LABEL_77:
      WfpReportError(v28, "WfpAleReauthorizeOutboundConnection");
      return v28;
    }
    v39 = a6;
    v38 = (int)a8;
    goto LABEL_61;
  }
  if ( v28 )
    goto LABEL_77;
  return v28;
}
