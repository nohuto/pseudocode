/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C000C3B0
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000DB60 (WfpAleReauthorizePerfCounterIncrement.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1C0160768 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01683AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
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
        _DWORD *a22)
{
  __int64 v22; // rbx
  __int64 v24; // rdi
  int v25; // r13d
  unsigned __int16 v26; // si
  void *v28; // rdx
  __int64 v29; // r15
  int v30; // r12d
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // r8
  __int64 v39; // rax
  char v40; // [rsp+68h] [rbp-F8h]
  __int64 v41; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-78h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-70h] BYREF
  int v44; // [rsp+F8h] [rbp-68h] BYREF
  unsigned int *v45; // [rsp+100h] [rbp-60h]
  int v46; // [rsp+108h] [rbp-58h] BYREF
  __int64 v47; // [rsp+110h] [rbp-50h]
  int v49; // [rsp+170h] [rbp+10h]
  unsigned __int16 v51[4]; // [rsp+1A8h] [rbp+48h]

  v49 = a3;
  v22 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v24 = 0LL;
  v25 = a3;
  v26 = a2;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v33 = *(_QWORD *)(a1 + 744);
    if ( v33 )
    {
      if ( v25 == 6 )
      {
        WfpAleAcquireEndpoint(v33, &v43);
        v24 = v43;
      }
    }
  }
  if ( v26 == 2 )
  {
    v51[0] = 44;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_21;
    v28 = &unk_1C01C9704;
    v46 = 3;
    v44 = 3;
    LODWORD(v47) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v45) = _byteswap_ulong(*a8);
  }
  else
  {
    v51[0] = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_21;
    v28 = &unk_1C01C975E;
    v46 = 11;
    v44 = 11;
    v32 = **(_QWORD **)(a6 + 16);
    v45 = a8;
    v47 = v32;
  }
  v43 = (__int64)v28;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
  {
LABEL_6:
    v29 = a1;
    v40 = a10;
    v30 = v49;
    v22 = WfpAlepReauthorizeInboundConnection(
            a1,
            v51[0],
            (_DWORD)v28,
            v26,
            v49,
            a6,
            (__int64)&v46,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v44,
            a9,
            a12,
            v40,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            v24,
            (__int64)a22);
    goto LABEL_7;
  }
  v22 = InitializeEndpointContextFromParentContext(a1);
  if ( !v22 )
  {
    LODWORD(v28) = v43;
    goto LABEL_6;
  }
LABEL_21:
  v29 = a1;
  v30 = v49;
LABEL_7:
  if ( a5 )
  {
    if ( !v22 )
      return v22;
LABEL_23:
    WfpReportError(v22, "WfpAleReauthorizeInboundConnection");
    return v22;
  }
  if ( v24 )
    WfpAleDecrementWaitRef(v24 + 104);
  if ( *a22 != 4097 || !HIBYTE(auditInformation) )
  {
    if ( !(_BYTE)auditInformation
      || (*(_DWORD *)(v29 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(v29) )
    {
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v29 + 24) != 6 || (v37 = v29, (*(_DWORD *)(v29 + 32) & 0x10) != 0) )
      v37 = a4;
    WfpAleGetPrimarySidsFromPeerTokens(v37, &v42, &v41);
    if ( v26 == 2 )
    {
      if ( v30 != 1 )
      {
LABEL_50:
        v38 = a9;
        v39 = a12;
        goto LABEL_51;
      }
    }
    else if ( v26 != 23 || v30 != 58 )
    {
      goto LABEL_50;
    }
    v39 = a12;
    v38 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_51:
    if ( v26 == 2 )
    {
      if ( v30 != 1 )
      {
LABEL_60:
        WfpAleAuditEvent(
          5156,
          8,
          v51[0],
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v29 + 488) + 10LL),
          v26,
          a6,
          a7,
          (__int64)a8,
          v38,
          *(_WORD *)(v29 + 24),
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 32LL),
          v42,
          v41,
          *((_QWORD *)a22 + 2),
          *a22);
        goto LABEL_12;
      }
    }
    else if ( v26 != 23 || v30 != 58 )
    {
      goto LABEL_60;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v39 + 4), 8);
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(v29 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v29) )
  {
    if ( *(_DWORD *)(v29 + 24) != 6 || (v34 = v29, (*(_DWORD *)(v29 + 32) & 0x10) != 0) )
      v34 = a4;
    WfpAleGetPrimarySidsFromPeerTokens(v34, &v42, &v41);
    if ( v26 == 2 )
    {
      if ( v30 != 1 )
      {
LABEL_32:
        v35 = a9;
        v36 = a12;
        goto LABEL_33;
      }
    }
    else if ( v26 != 23 || v30 != 58 )
    {
      goto LABEL_32;
    }
    v36 = a12;
    v35 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_33:
    if ( v26 == 2 )
    {
      if ( v30 != 1 )
      {
LABEL_42:
        WfpAleAuditEvent(
          5157,
          16,
          v51[0],
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v29 + 488) + 10LL),
          v26,
          a6,
          a7,
          (__int64)a8,
          v35,
          *(_WORD *)(v29 + 24),
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 32LL),
          v42,
          v41,
          *((_QWORD *)a22 + 2),
          *a22);
        goto LABEL_12;
      }
    }
    else if ( v26 != 23 || v30 != 58 )
    {
      goto LABEL_42;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v36 + 4), 8);
    goto LABEL_42;
  }
LABEL_12:
  if ( v22 )
    goto LABEL_23;
  return v22;
}
