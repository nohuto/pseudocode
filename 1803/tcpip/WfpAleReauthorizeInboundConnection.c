/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C004D3B8
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireEndpoint @ 0x1C012D1E0 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013494C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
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
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        _DWORD *a22)
{
  int v23; // r14d
  volatile signed __int64 *v25; // rax
  volatile signed __int64 *v26; // rax
  __int16 v27; // r13
  __int16 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rsi
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-78h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-70h] BYREF
  unsigned __int16 *v39; // [rsp+F8h] [rbp-68h]
  _SLIST_ENTRY v40; // [rsp+100h] [rbp-60h] BYREF
  _SLIST_ENTRY v41; // [rsp+110h] [rbp-50h] BYREF
  unsigned __int16 v42; // [rsp+168h] [rbp+8h]

  v37 = 0LL;
  v36 = 0LL;
  v23 = a3;
  v38 = 0LL;
  _InterlockedAdd64(&qword_1C01EA458, 1uLL);
  v25 = (volatile signed __int64 *)&unk_1C01EA468;
  if ( a2 != 2 )
    v25 = (volatile signed __int64 *)&unk_1C01EA470;
  _InterlockedAdd64(v25, 1uLL);
  switch ( (_DWORD)a3 )
  {
    case 1:
      v26 = (volatile signed __int64 *)&unk_1C01EA490;
      break;
    case 4:
      v26 = (volatile signed __int64 *)&unk_1C01EA480;
      break;
    case 6:
      v26 = (volatile signed __int64 *)&unk_1C01EA4A8;
      break;
    case 0x11:
      v26 = (volatile signed __int64 *)&unk_1C01EA4A0;
      break;
    case 0x29:
      v26 = (volatile signed __int64 *)&unk_1C01EA488;
      break;
    case 0x3A:
      v26 = (volatile signed __int64 *)&unk_1C01EA498;
      break;
    default:
      v26 = (volatile signed __int64 *)&unk_1C01EA478;
      break;
  }
  _InterlockedAdd64(v26, 1uLL);
  if ( (a17 & 1) != 0 )
    _InterlockedAdd64(&qword_1C01EA4B0, 1uLL);
  if ( (a17 & 2) != 0 )
    _InterlockedAdd64(&qword_1C01EA4B8, 1uLL);
  if ( (a17 & 4) != 0 )
    _InterlockedAdd64(&qword_1C01EA4C0, 1uLL);
  if ( (a17 & 8) != 0 )
    _InterlockedAdd64(&qword_1C01EA4C8, 1uLL);
  if ( (a17 & 0x10) != 0 )
    _InterlockedAdd64(&qword_1C01EA4D0, 1uLL);
  if ( (a17 & 0x20) != 0 )
    _InterlockedAdd64(&qword_1C01EA4D8, 1uLL);
  if ( (a17 & 0x40) != 0 )
    _InterlockedAdd64(&qword_1C01EA4E0, 1uLL);
  if ( (a17 & 0x80u) != 0 )
    _InterlockedAdd64(&qword_1C01EA4E8, 1uLL);
  if ( (a17 & 0x100) != 0 )
    _InterlockedAdd64(&qword_1C01EA4F0, 1uLL);
  if ( (a17 & 0x200) != 0 )
    _InterlockedAdd64(&qword_1C01EA4F8, 1uLL);
  if ( (a17 & 0x400) != 0 )
    _InterlockedAdd64(&qword_1C01EA500, 1uLL);
  if ( (a17 & 0x800) != 0 )
    _InterlockedAdd64(&qword_1C01EA508, 1uLL);
  if ( (a17 & 0x1000) != 0 )
    _InterlockedAdd64(&qword_1C01EA510, 1uLL);
  if ( (a17 & 0x2000) != 0 )
    _InterlockedAdd64(&qword_1C01EA518, 1uLL);
  if ( (a17 & 0x4000) != 0 )
    _InterlockedAdd64(&qword_1C01EA520, 1uLL);
  if ( a10 )
  {
    v33 = *(_QWORD *)(a1 + 744);
    if ( v33 )
    {
      if ( (_DWORD)a3 == 6 )
        WfpAleAcquireEndpoint(v33, &v38, a3);
    }
  }
  v27 = a9;
  v28 = a7;
  if ( a2 == 2 )
  {
    v42 = 44;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
    {
      LODWORD(v41.Next) = 3;
      v39 = (unsigned __int16 *)&unk_1C01B1B94;
      LODWORD(v40.Next) = 3;
      *((_DWORD *)&v41.Next + 2) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      *((_DWORD *)&v40.Next + 2) = _byteswap_ulong(*a8);
      goto LABEL_42;
    }
LABEL_68:
    v31 = 0LL;
    goto LABEL_70;
  }
  v42 = 46;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_68;
  v39 = (unsigned __int16 *)&unk_1C01B1BEE;
  LODWORD(v41.Next) = 11;
  LODWORD(v40.Next) = 11;
  v29 = **(_QWORD **)(a6 + 16);
  *((_QWORD *)&v40.Next + 1) = a8;
  *((_QWORD *)&v41.Next + 1) = v29;
LABEL_42:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v31 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v30 = a12;
    v31 = WfpAlepReauthorizeInboundConnection(
            a1,
            v42,
            v39,
            a2,
            v23,
            a6,
            &v41,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v40,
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
            v38,
            a22);
    goto LABEL_44;
  }
LABEL_70:
  v30 = a12;
LABEL_44:
  if ( !a5 )
  {
    if ( v38 )
      WfpAleDecrementWaitRef(v38 + 104);
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v34 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v34 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v34, &v37, &v36);
        if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          v27 = __ROR2__(*(unsigned __int8 *)(v30 + 5), 8);
        if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          v28 = __ROR2__(*(unsigned __int8 *)(v30 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v42,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          a2,
          a6,
          v28,
          (__int64)a8,
          v27,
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
      if ( *(_DWORD *)(a1 + 24) != 6 || (v35 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v35 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v35, &v37, &v36);
      if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
        v27 = __ROR2__(*(unsigned __int8 *)(v30 + 5), 8);
      if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
        v28 = __ROR2__(*(unsigned __int8 *)(v30 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v42,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v28,
        (__int64)a8,
        v27,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v37,
        v36,
        *((_QWORD *)a22 + 2),
        *a22);
    }
  }
  if ( v31 )
    WfpReportError(v31, (int)"WfpAleReauthorizeInboundConnection");
  return v31;
}
