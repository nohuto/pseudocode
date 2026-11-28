/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C01219C8
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C005C2C0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     DetermineDiscardLayerId @ 0x1C0006C3C (DetermineDiscardLayerId.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     CanAbortOffloadProcessing @ 0x1C012184C (CanAbortOffloadProcessing.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0121874 (WfpCheckIpsecOkOnCalloutMatch.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _BYTE *a12)
{
  char v13; // r14
  __int64 v15; // r12
  __int64 v16; // r14
  unsigned int *v17; // r13
  char *v18; // rbx
  __int64 v19; // rax
  char v20; // al
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // al
  int v38; // eax
  __int64 v39; // rcx
  char v40; // r9
  __int64 v42; // [rsp+38h] [rbp-C8h]
  char v43; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v44; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v45; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v46; // [rsp+5Ah] [rbp-A6h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  PVOID v49; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h]
  _WORD v51[2]; // [rsp+80h] [rbp-80h] BYREF
  int v52; // [rsp+84h] [rbp-7Ch]
  char *v53; // [rsp+88h] [rbp-78h]
  _QWORD *v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  __int64 v57; // [rsp+A8h] [rbp-58h]
  _DWORD v58[148]; // [rsp+C0h] [rbp-40h] BYREF
  char v59; // [rsp+310h] [rbp+210h] BYREF
  int v60; // [rsp+320h] [rbp+220h]
  unsigned __int32 v61; // [rsp+328h] [rbp+228h]
  int v62; // [rsp+330h] [rbp+230h]
  unsigned __int32 v63; // [rsp+338h] [rbp+238h]

  v13 = 1;
  v47 = a8;
  v50 = a10;
  v45 = a2;
  v46 = a1;
  v48 = 0LL;
  v49 = 0LL;
  v54 = a7;
  v43 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v44);
  if ( v15 )
  {
    v13 = 0;
    v43 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) && (!v13 || (unsigned int)KfdIsLayerEmpty(v44)) )
  {
LABEL_54:
    if ( !v15 )
      goto LABEL_56;
    goto LABEL_55;
  }
  v55 = 4097;
  v56 = 0LL;
  v57 = 0LL;
  memset(v58, 0, sizeof(v58));
  v16 = *a7;
  v17 = (unsigned int *)a7[2];
  v53 = &v59;
  v51[0] = a2;
  v52 = a3;
  v58[1] = 2;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v50, (__int64)&v48);
  if ( v15 )
    goto LABEL_55;
  v18 = v53;
  if ( a2 > 0xEu )
  {
    if ( a2 == 16 )
    {
      *(_DWORD *)v53 = 1;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      v18[8] = 6;
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v18 + 16) = 2;
      *((_DWORD *)v18 + 20) = 2;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v36 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v36 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      *((_DWORD *)v18 + 6) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
      *((_DWORD *)v18 + 4) = 3;
      *((_DWORD *)v18 + 14) = _byteswap_ulong(*v17);
      *((_DWORD *)v18 + 12) = 3;
    }
    else
    {
      if ( a2 != 18 )
      {
        v32 = **(unsigned int ***)(v16 + 16);
        if ( a2 == 70 )
        {
          *((_DWORD *)v53 + 2) = _byteswap_ulong(*v32);
          *(_DWORD *)v18 = 3;
          *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
          *((_DWORD *)v18 + 4) = 3;
        }
        else
        {
          *((_QWORD *)v53 + 1) = v32;
          *(_DWORD *)v18 = 11;
          *((_DWORD *)v18 + 4) = 11;
          *((_QWORD *)v18 + 3) = v17;
        }
        *((_DWORD *)v18 + 8) = 2;
        *((_DWORD *)v18 + 12) = 2;
        *((_WORD *)v18 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 28) = __ROR2__(a6, 8);
        v33 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 16) = 4;
        *((_QWORD *)v18 + 9) = v33;
        *((_DWORD *)v18 + 30) = a11;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = 0;
        *((_DWORD *)v18 + 28) = 3;
        LOBYTE(v33) = a12[1];
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 38) = 0;
        *((_DWORD *)v18 + 34) = (_BYTE)v33 != 0;
        *((_DWORD *)v18 + 40) = 3;
        *((_DWORD *)v18 + 42) = 0;
        LODWORD(v33) = ***(_DWORD ***)(v16 + 8);
        *((_DWORD *)v18 + 44) = 3;
        *((_DWORD *)v18 + 46) = v33;
        goto LABEL_30;
      }
      *(_DWORD *)v53 = 1;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      v18[8] = 6;
      *((_DWORD *)v18 + 16) = 2;
      *((_DWORD *)v18 + 20) = 2;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v34 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v34 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      v35 = **(_QWORD **)(v16 + 16);
      *((_DWORD *)v18 + 4) = 11;
      *((_DWORD *)v18 + 12) = 11;
      *((_QWORD *)v18 + 3) = v35;
      *((_QWORD *)v18 + 7) = v17;
    }
    v37 = a12[1];
    *((_DWORD *)v18 + 40) = 3;
    *((_DWORD *)v18 + 56) = 12;
    *((_DWORD *)v18 + 42) = v37 != 0;
    *((_QWORD *)v18 + 29) = &v48;
    *((_DWORD *)v18 + 62) = ***(_DWORD ***)(v16 + 8);
    *((_DWORD *)v18 + 60) = 3;
    goto LABEL_30;
  }
  if ( a2 == 14 )
  {
    *(_DWORD *)v53 = 1;
    *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
    v18[8] = 6;
    *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v18 + 16) = 2;
    *((_DWORD *)v18 + 20) = 2;
    v18[56] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 12) = 1;
    v30 = *(_QWORD *)(v16 + 8);
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 34) = 0;
    *((_DWORD *)v18 + 42) = 0;
    *((_DWORD *)v18 + 46) = 0;
    *((_QWORD *)v18 + 13) = v30 + 16;
    *((_DWORD *)v18 + 24) = 4;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 40) = 3;
    *((_DWORD *)v18 + 44) = 3;
    *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
    *((_DWORD *)v18 + 48) = 3;
    v31 = **(_QWORD **)(v16 + 16);
    *((_DWORD *)v18 + 4) = 11;
    *((_DWORD *)v18 + 8) = 11;
    *((_QWORD *)v18 + 3) = v31;
    *((_QWORD *)v18 + 5) = v17;
    goto LABEL_14;
  }
  if ( a2 )
  {
    switch ( a2 )
    {
      case 2u:
        *((_DWORD *)v53 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        v26 = a12[1] == 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = !v26;
        v18[40] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 8) = 1;
        v27 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v27 + 16;
        v28 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 4) = 11;
        *((_QWORD *)v18 + 1) = v28;
        *((_QWORD *)v18 + 3) = v17;
        break;
      case 4u:
        v53[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v24 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v24;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        LOBYTE(v24) = a12[1];
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = (_BYTE)v24 != 0;
        *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        *(_DWORD *)v18 = 3;
        *((_DWORD *)v18 + 10) = _byteswap_ulong(*v17);
        *((_DWORD *)v18 + 8) = 3;
        break;
      case 6u:
        v53[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v22 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v22;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        LOBYTE(v22) = a12[1];
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = (_BYTE)v22 != 0;
        v23 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 8) = 11;
        *((_QWORD *)v18 + 1) = v23;
        *((_QWORD *)v18 + 5) = v17;
        break;
      default:
        *(_DWORD *)v53 = 1;
        *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
        v18[8] = 6;
        *((_DWORD *)v18 + 16) = 2;
        *((_DWORD *)v18 + 20) = 2;
        v18[56] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 12) = 1;
        v19 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 34) = 0;
        *((_DWORD *)v18 + 42) = 0;
        *((_DWORD *)v18 + 46) = 0;
        *((_QWORD *)v18 + 13) = v19 + 16;
        *((_DWORD *)v18 + 24) = 4;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 40) = 3;
        *((_DWORD *)v18 + 44) = 3;
        *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
        *((_DWORD *)v18 + 48) = 3;
        v61 = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        v60 = 3;
        v63 = _byteswap_ulong(*v17);
        v62 = 3;
LABEL_14:
        v20 = a12[1];
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 52) = 12;
        *((_DWORD *)v18 + 38) = v20 != 0;
        *((_QWORD *)v18 + 27) = &v48;
        v21 = ***(_DWORD ***)(v16 + 8);
        *((_DWORD *)v18 + 56) = 3;
        *((_DWORD *)v18 + 58) = v21;
        goto LABEL_30;
    }
  }
  else
  {
    v53[40] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 8) = 1;
    v29 = *(_QWORD *)(v16 + 8) + 16LL;
    *((_DWORD *)v18 + 12) = 4;
    *((_QWORD *)v18 + 7) = v29;
    *((_DWORD *)v18 + 16) = 3;
    *((_DWORD *)v18 + 18) = 0;
    *((_DWORD *)v18 + 20) = 3;
    *((_DWORD *)v18 + 22) = 0;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 34) = 0;
    LOBYTE(v29) = a12[1];
    *((_DWORD *)v18 + 24) = 3;
    *((_DWORD *)v18 + 26) = (_BYTE)v29 != 0;
    *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
    *(_DWORD *)v18 = 3;
    *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
    *((_DWORD *)v18 + 4) = 3;
  }
  v25 = ***(_DWORD ***)(v16 + 8);
  *((_DWORD *)v18 + 36) = 3;
  *((_DWORD *)v18 + 38) = v25;
LABEL_30:
  v38 = KfdClassify(v45, v51, v58, 0LL, 0LL, &v55);
  v40 = 0;
  if ( v38 )
  {
LABEL_31:
    v15 = WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
    goto LABEL_54;
  }
  if ( v55 == 4097 )
    goto LABEL_55;
  if ( v56 == 1 )
  {
    if ( !a12[1] )
    {
      if ( a2 > 0xCu )
      {
        if ( a2 != 14 && a2 != 16 && a2 != 18 && (unsigned int)a2 - 70 <= 1 )
          goto LABEL_55;
      }
      else if ( a2 != 12 && (!a2 || a2 == 2 || a2 == 4 || a2 == 6) )
      {
        goto LABEL_55;
      }
      v15 = WfpCheckIpsecOkOnCalloutMatch(v46, 6, a5, a6, (__int64)v54, a9, v50, v42, a12);
      if ( !v15 )
      {
        if ( (unsigned int)CanAbortOffloadProcessing((__int64)a12, 1) )
          goto LABEL_56;
        goto LABEL_48;
      }
    }
LABEL_55:
    a12[3] &= 0xF0u;
    goto LABEL_56;
  }
LABEL_48:
  if ( v43 != v40 && !(unsigned int)KfdIsLayerEmpty(v44) )
  {
    v38 = KfdClassify(v44, v51, v58, 0LL, 0LL, &v55);
    if ( v38 )
      goto LABEL_31;
    if ( v55 == 4097 || v56 == 1 )
    {
      a12[3] &= 0xF0u;
      goto LABEL_54;
    }
  }
LABEL_56:
  WfpNamedPoolFree(0x52537049u, &v49);
  v49 = 0LL;
  LODWORD(v48) = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
