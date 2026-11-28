/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00A85FC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     DetermineDiscardLayerId @ 0x1C00119EC (DetermineDiscardLayerId.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00A8FA0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     CanAbortOffloadProcessing @ 0x1C00CC3D0 (CanAbortOffloadProcessing.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IsLayerIpsec @ 0x1C0156C78 (IsLayerIpsec.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0156CC4 (WfpCheckIpsecOkOnCalloutMatch.c)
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
        __int64 a12)
{
  char v14; // bl
  __int64 v15; // r15
  __int64 v17; // r14
  unsigned int *v18; // r13
  char *v19; // rbx
  __int64 v20; // rax
  char v21; // al
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // al
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rax
  unsigned int *v42; // rcx
  __int64 v43; // rax
  int v44; // edx
  char v45; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v46; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v47; // [rsp+58h] [rbp-A8h]
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  char *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  _QWORD *v54; // [rsp+90h] [rbp-70h]
  _QWORD v55[5]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v56[160]; // [rsp+C0h] [rbp-40h] BYREF
  char v57; // [rsp+340h] [rbp+240h] BYREF
  int v58; // [rsp+350h] [rbp+250h]
  unsigned __int32 v59; // [rsp+358h] [rbp+258h]
  int v60; // [rsp+360h] [rbp+260h]
  unsigned __int32 v61; // [rsp+368h] [rbp+268h]

  v48 = a8;
  v53 = a10;
  v47 = a1;
  v54 = a7;
  v51 = 0LL;
  v52 = 0LL;
  memset(v55, 0, sizeof(v55));
  memset(v56, 0, sizeof(v56));
  v14 = 1;
  v49 = 0LL;
  v50 = 0LL;
  v45 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v46);
  if ( v15 )
  {
    v14 = 0;
    v45 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) && (!v14 || (unsigned int)KfdIsLayerEmpty(v46)) )
  {
LABEL_6:
    if ( !v15 )
      goto LABEL_7;
    goto LABEL_50;
  }
  v17 = *a7;
  v18 = (unsigned int *)a7[2];
  HIDWORD(v51) = a3;
  v56[1] = 2;
  LODWORD(v55[0]) = 4097;
  v55[1] = 0LL;
  v55[2] = 0LL;
  LOWORD(v51) = a2;
  v52 = &v57;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v53, &v49);
  if ( v15 )
    goto LABEL_50;
  v19 = v52;
  if ( a2 <= 0xEu )
  {
    if ( a2 != 14 )
    {
      if ( a2 )
      {
        switch ( a2 )
        {
          case 2u:
            *((_DWORD *)v52 + 18) = 0;
            *((_DWORD *)v19 + 16) = 3;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 34) = 0;
            v37 = *(_BYTE *)(a12 + 1) == 0;
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = !v37;
            v19[40] = *(_BYTE *)(v17 + 24);
            *((_DWORD *)v19 + 8) = 1;
            v38 = *(_QWORD *)(v17 + 8);
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v38 + 16;
            v39 = **(_QWORD **)(v17 + 16);
            *(_DWORD *)v19 = 11;
            *((_DWORD *)v19 + 4) = 11;
            *((_QWORD *)v19 + 1) = v39;
            *((_QWORD *)v19 + 3) = v18;
            break;
          case 4u:
            v52[24] = *(_BYTE *)(v17 + 24);
            *((_DWORD *)v19 + 4) = 1;
            v36 = *(_QWORD *)(v17 + 8) + 16LL;
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v36;
            *((_DWORD *)v19 + 16) = 3;
            *((_DWORD *)v19 + 18) = 0;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 34) = 0;
            LOBYTE(v36) = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = (_BYTE)v36 != 0;
            *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
            *(_DWORD *)v19 = 3;
            *((_DWORD *)v19 + 10) = _byteswap_ulong(*v18);
            *((_DWORD *)v19 + 8) = 3;
            break;
          case 6u:
            v52[24] = *(_BYTE *)(v17 + 24);
            *((_DWORD *)v19 + 4) = 1;
            v34 = *(_QWORD *)(v17 + 8) + 16LL;
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v34;
            *((_DWORD *)v19 + 16) = 3;
            *((_DWORD *)v19 + 18) = 0;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 34) = 0;
            LOBYTE(v34) = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = (_BYTE)v34 != 0;
            v35 = **(_QWORD **)(v17 + 16);
            *(_DWORD *)v19 = 11;
            *((_DWORD *)v19 + 8) = 11;
            *((_QWORD *)v19 + 1) = v35;
            *((_QWORD *)v19 + 5) = v18;
            break;
          default:
            *((_DWORD *)v52 + 16) = 2;
            *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
            *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
            *((_DWORD *)v19 + 20) = 2;
            *(_DWORD *)v19 = 1;
            v19[8] = 6;
            v19[56] = *(_BYTE *)(v17 + 24);
            *((_DWORD *)v19 + 12) = 1;
            v29 = *(_QWORD *)(v17 + 8);
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 34) = 0;
            *((_DWORD *)v19 + 42) = 0;
            *((_DWORD *)v19 + 46) = 0;
            *((_QWORD *)v19 + 13) = v29 + 16;
            *((_DWORD *)v19 + 24) = 4;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 40) = 3;
            *((_DWORD *)v19 + 44) = 3;
            *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v48, 0LL);
            *((_DWORD *)v19 + 48) = 3;
            v59 = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
            v58 = 3;
            v61 = _byteswap_ulong(*v18);
            v60 = 3;
LABEL_30:
            v32 = *(_BYTE *)(a12 + 1);
            *((_DWORD *)v19 + 36) = 3;
            *((_DWORD *)v19 + 52) = 12;
            *((_DWORD *)v19 + 38) = v32 != 0;
            *((_QWORD *)v19 + 27) = &v49;
            v33 = ***(_DWORD ***)(v17 + 8);
            *((_DWORD *)v19 + 56) = 3;
            *((_DWORD *)v19 + 58) = v33;
            goto LABEL_15;
        }
      }
      else
      {
        v52[40] = *(_BYTE *)(v17 + 24);
        *((_DWORD *)v19 + 8) = 1;
        v41 = *(_QWORD *)(v17 + 8) + 16LL;
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v41;
        *((_DWORD *)v19 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        LOBYTE(v41) = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = (_BYTE)v41 != 0;
        *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
        *((_DWORD *)v19 + 4) = 3;
      }
      v40 = ***(_DWORD ***)(v17 + 8);
      *((_DWORD *)v19 + 36) = 3;
      *((_DWORD *)v19 + 38) = v40;
      goto LABEL_15;
    }
    *((_DWORD *)v52 + 16) = 2;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 20) = 2;
    *(_DWORD *)v19 = 1;
    v19[8] = 6;
    v19[56] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v19 + 12) = 1;
    v30 = *(_QWORD *)(v17 + 8);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 42) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_QWORD *)v19 + 13) = v30 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 40) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v48, 0LL);
    *((_DWORD *)v19 + 48) = 3;
    v31 = **(_QWORD **)(v17 + 16);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 8) = 11;
    *((_QWORD *)v19 + 3) = v31;
    *((_QWORD *)v19 + 5) = v18;
    goto LABEL_30;
  }
  if ( a2 == 16 )
  {
    *((_DWORD *)v52 + 16) = 2;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 20) = 2;
    *(_DWORD *)v19 = 1;
    v19[8] = 6;
    v19[40] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v20 = *(_QWORD *)(v17 + 8);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_DWORD *)v19 + 50) = 0;
    *((_QWORD *)v19 + 13) = v20 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 48) = 3;
    *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v48, 0LL);
    *((_DWORD *)v19 + 52) = 3;
    *((_DWORD *)v19 + 36) = 1;
    v19[152] = 1;
    *((_DWORD *)v19 + 6) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
    *((_DWORD *)v19 + 4) = 3;
    *((_DWORD *)v19 + 14) = _byteswap_ulong(*v18);
    *((_DWORD *)v19 + 12) = 3;
  }
  else
  {
    if ( a2 != 18 )
    {
      v42 = **(unsigned int ***)(v17 + 16);
      if ( a2 == 70 )
      {
        *((_DWORD *)v52 + 2) = _byteswap_ulong(*v42);
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
        *((_DWORD *)v19 + 4) = 3;
        *((_DWORD *)v19 + 8) = 2;
        *((_DWORD *)v19 + 12) = 2;
      }
      else
      {
        *((_DWORD *)v52 + 8) = 2;
        *((_DWORD *)v19 + 12) = 2;
        *(_DWORD *)v19 = 11;
        *((_QWORD *)v19 + 1) = v42;
        *((_DWORD *)v19 + 4) = 11;
        *((_QWORD *)v19 + 3) = v18;
      }
      *((_WORD *)v19 + 20) = __ROR2__(a5, 8);
      *((_WORD *)v19 + 28) = __ROR2__(a6, 8);
      v43 = *(_QWORD *)(v17 + 8) + 16LL;
      *((_DWORD *)v19 + 16) = 4;
      *((_QWORD *)v19 + 9) = v43;
      *((_DWORD *)v19 + 30) = a11;
      *((_DWORD *)v19 + 20) = 3;
      *((_DWORD *)v19 + 22) = 0;
      *((_DWORD *)v19 + 24) = 3;
      *((_DWORD *)v19 + 26) = 0;
      *((_DWORD *)v19 + 28) = 3;
      LOBYTE(v43) = *(_BYTE *)(a12 + 1);
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 36) = 3;
      *((_DWORD *)v19 + 38) = 0;
      *((_DWORD *)v19 + 34) = (_BYTE)v43 != 0;
      *((_DWORD *)v19 + 40) = 3;
      *((_DWORD *)v19 + 42) = 0;
      LODWORD(v43) = ***(_DWORD ***)(v17 + 8);
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 46) = v43;
      goto LABEL_15;
    }
    *((_DWORD *)v52 + 16) = 2;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 20) = 2;
    *(_DWORD *)v19 = 1;
    v19[8] = 6;
    v19[40] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v27 = *(_QWORD *)(v17 + 8);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_DWORD *)v19 + 50) = 0;
    *((_QWORD *)v19 + 13) = v27 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 48) = 3;
    *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v48, 0LL);
    *((_DWORD *)v19 + 52) = 3;
    *((_DWORD *)v19 + 36) = 1;
    v19[152] = 1;
    v28 = **(_QWORD **)(v17 + 16);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 12) = 11;
    *((_QWORD *)v19 + 3) = v28;
    *((_QWORD *)v19 + 7) = v18;
  }
  v21 = *(_BYTE *)(a12 + 1);
  *((_DWORD *)v19 + 40) = 3;
  *((_DWORD *)v19 + 56) = 12;
  *((_DWORD *)v19 + 42) = v21 != 0;
  *((_QWORD *)v19 + 29) = &v49;
  *((_DWORD *)v19 + 62) = ***(_DWORD ***)(v17 + 8);
  *((_DWORD *)v19 + 60) = 3;
LABEL_15:
  v22 = KfdClassify(a2, &v51, v56, 0LL, 0LL, v55);
  v26 = 0;
  if ( v22 )
    goto LABEL_40;
  if ( LODWORD(v55[0]) == 4097 )
    goto LABEL_50;
  if ( v55[1] != 1LL )
    goto LABEL_18;
  if ( *(_BYTE *)(a12 + 1)
    || !(unsigned int)IsLayerIpsec(a2, v23, v25, 0LL)
    || (v15 = WfpCheckIpsecOkOnCalloutMatch(v47, v44, a5, a6, (__int64)v54, a9, v53)) != 0 )
  {
LABEL_50:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_7;
  }
  if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
    goto LABEL_7;
LABEL_18:
  if ( v45 == v26 || (unsigned int)KfdIsLayerEmpty(v46) )
    goto LABEL_7;
  v22 = KfdClassify(v46, &v51, v56, 0LL, 0LL, v55);
  if ( v22 )
  {
LABEL_40:
    v15 = WfpReportSysErrorAsNtStatus(v24, (int)"KfdClassify", v22);
    goto LABEL_6;
  }
  if ( LODWORD(v55[0]) == 4097 || v55[1] == 1LL )
  {
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_6;
  }
LABEL_7:
  WfpNamedPoolFree(0x52537049u);
  v50 = 0LL;
  LODWORD(v49) = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
