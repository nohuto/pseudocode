/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C0043990
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0045220 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162698 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016A01C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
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
  __int64 v23; // r13
  int v24; // esi
  unsigned __int16 v25; // di
  __int16 v26; // r12
  __int16 v27; // r15
  __int64 v28; // r14
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-78h] BYREF
  void *v38; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-68h] BYREF
  unsigned int *v40; // [rsp+100h] [rbp-60h]
  __int64 v41; // [rsp+108h] [rbp-58h] BYREF
  __int64 v42; // [rsp+110h] [rbp-50h]
  unsigned __int16 v43; // [rsp+168h] [rbp+8h]

  v37 = 0LL;
  v36 = 0LL;
  v23 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v24 = a3;
  v39 = 0LL;
  v25 = a2;
  v40 = 0LL;
  v38 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v31 = *(_QWORD *)(a1 + 744);
    if ( v31 )
    {
      if ( v24 == 6 )
      {
        WfpAleAcquireEndpoint(v31, &v38);
        v23 = (__int64)v38;
      }
    }
  }
  v26 = a9;
  v27 = a7;
  if ( v25 != 2 )
  {
    v43 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v38 = &unk_1C01CD86E;
      LODWORD(v41) = 11;
      LODWORD(v39) = 11;
      v30 = **(_QWORD **)(a6 + 16);
      v40 = a8;
      v42 = v30;
      goto LABEL_5;
    }
LABEL_21:
    v28 = 0LL;
    goto LABEL_7;
  }
  v43 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_21;
  LODWORD(v41) = 3;
  v38 = &unk_1C01CD814;
  LODWORD(v39) = 3;
  LODWORD(v42) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v40) = _byteswap_ulong(*a8);
LABEL_5:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v28 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v28 = WfpAlepReauthorizeInboundConnection(
            a1,
            v43,
            (_DWORD)v38,
            v25,
            v24,
            a6,
            (__int64)&v41,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v39,
            a9,
            a12,
            a10,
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
            v23,
            (__int64)a22);
LABEL_7:
  if ( !a5 )
  {
    if ( v23 )
      WfpAleDecrementWaitRef(v23 + 104);
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v32 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v32 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v32, &v37, &v36);
        if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
        {
          v33 = a12;
          v26 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v33 = a12;
        }
        if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
          v27 = __ROR2__(*(unsigned __int8 *)(v33 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v43,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          v25,
          a6,
          v27,
          (__int64)a8,
          v26,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          v37,
          v36,
          *((_QWORD *)a22 + 2),
          *a22);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v34 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v34 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v34, &v37, &v36);
      if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
      {
        v35 = a12;
        v26 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v35 = a12;
      }
      if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
        v27 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v43,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        v25,
        a6,
        v27,
        (__int64)a8,
        v26,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v37,
        v36,
        *((_QWORD *)a22 + 2),
        *a22);
    }
  }
  if ( v28 )
    WfpReportError(v28, (int)"WfpAleReauthorizeInboundConnection");
  return v28;
}
