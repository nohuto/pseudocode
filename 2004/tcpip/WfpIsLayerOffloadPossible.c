/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C0128610
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AD90 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C00209DC (DetermineDiscardLayerId.c)
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     WfpGetProfileIdFromInterface @ 0x1C007DAD4 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01245EC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     CanAbortOffloadProcessing @ 0x1C0128448 (CanAbortOffloadProcessing.c)
 *     IsLayerIpsec @ 0x1C0128468 (IsLayerIpsec.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01284B8 (WfpCheckIpsecOkOnCalloutMatch.c)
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
  unsigned int v13; // r12d
  char v14; // bl
  __int64 v15; // r15
  __int64 v16; // r14
  unsigned int *v17; // r13
  __int64 v18; // rbx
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
  __int64 v41; // rdx
  __int64 v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  __int128 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h]
  _QWORD *v51; // [rsp+90h] [rbp-70h]
  __int128 v52; // [rsp+98h] [rbp-68h] BYREF
  __int128 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B8h] [rbp-48h]
  _DWORD v55[160]; // [rsp+C0h] [rbp-40h] BYREF
  char v56; // [rsp+340h] [rbp+240h] BYREF
  int v57; // [rsp+350h] [rbp+250h]
  unsigned __int32 v58; // [rsp+358h] [rbp+258h]
  int v59; // [rsp+360h] [rbp+260h]
  unsigned __int32 v60; // [rsp+368h] [rbp+268h]

  v47 = a8;
  v50 = a10;
  v13 = a2;
  v46 = a1;
  v54 = 0LL;
  v51 = a7;
  v49 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  memset(v55, 0, sizeof(v55));
  v14 = 1;
  v45 = 0;
  v48 = 0LL;
  v44 = 1;
  v15 = DetermineDiscardLayerId((unsigned __int16)v13, (__int16 *)&v45);
  if ( v15 )
  {
    v14 = 0;
    v15 = 0LL;
    v44 = 0;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v13) && (!v14 || (unsigned int)KfdIsLayerEmpty(v45)) )
  {
LABEL_44:
    if ( !v15 )
      goto LABEL_46;
    goto LABEL_45;
  }
  v16 = *a7;
  v17 = (unsigned int *)a7[2];
  DWORD1(v49) = a3;
  v55[1] = 2;
  LODWORD(v52) = 4097;
  *((_QWORD *)&v52 + 1) = 0LL;
  *(_QWORD *)&v53 = 0LL;
  LOWORD(v49) = v13;
  *((_QWORD *)&v49 + 1) = &v56;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v50, (__int64)&v48);
  if ( v15 )
    goto LABEL_45;
  v18 = *((_QWORD *)&v49 + 1);
  if ( v13 > 0xE )
  {
    if ( v13 == 16 )
    {
      *(_DWORD *)(*((_QWORD *)&v49 + 1) + 64LL) = 2;
      *(_WORD *)(v18 + 72) = __ROR2__(a5, 8);
      *(_WORD *)(v18 + 88) = __ROR2__(a6, 8);
      *(_DWORD *)(v18 + 80) = 2;
      *(_DWORD *)v18 = 1;
      *(_BYTE *)(v18 + 8) = 6;
      *(_BYTE *)(v18 + 40) = *(_BYTE *)(v16 + 24);
      *(_DWORD *)(v18 + 32) = 1;
      v36 = *(_QWORD *)(v16 + 8);
      *(_DWORD *)(v18 + 120) = 0;
      *(_DWORD *)(v18 + 136) = 0;
      *(_DWORD *)(v18 + 184) = 0;
      *(_DWORD *)(v18 + 200) = 0;
      *(_QWORD *)(v18 + 104) = v36 + 16;
      *(_DWORD *)(v18 + 96) = 4;
      *(_DWORD *)(v18 + 112) = 3;
      *(_DWORD *)(v18 + 128) = 3;
      *(_DWORD *)(v18 + 176) = 3;
      *(_DWORD *)(v18 + 192) = 3;
      *(_DWORD *)(v18 + 216) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *(_DWORD *)(v18 + 208) = 3;
      *(_DWORD *)(v18 + 144) = 1;
      *(_BYTE *)(v18 + 152) = 1;
      *(_DWORD *)(v18 + 24) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
      *(_DWORD *)(v18 + 16) = 3;
      *(_DWORD *)(v18 + 56) = _byteswap_ulong(*v17);
      *(_DWORD *)(v18 + 48) = 3;
    }
    else
    {
      if ( v13 != 18 )
      {
        v32 = **(unsigned int ***)(v16 + 16);
        if ( v13 == 70 )
        {
          *(_DWORD *)(*((_QWORD *)&v49 + 1) + 8LL) = _byteswap_ulong(*v32);
          *(_DWORD *)v18 = 3;
          *(_DWORD *)(v18 + 24) = _byteswap_ulong(*v17);
          *(_DWORD *)(v18 + 16) = 3;
          *(_DWORD *)(v18 + 32) = 2;
          *(_DWORD *)(v18 + 48) = 2;
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)&v49 + 1) + 32LL) = 2;
          *(_DWORD *)(v18 + 48) = 2;
          *(_DWORD *)v18 = 11;
          *(_QWORD *)(v18 + 8) = v32;
          *(_DWORD *)(v18 + 16) = 11;
          *(_QWORD *)(v18 + 24) = v17;
        }
        *(_WORD *)(v18 + 40) = __ROR2__(a5, 8);
        *(_WORD *)(v18 + 56) = __ROR2__(a6, 8);
        v33 = *(_QWORD *)(v16 + 8) + 16LL;
        *(_DWORD *)(v18 + 64) = 4;
        *(_QWORD *)(v18 + 72) = v33;
        *(_DWORD *)(v18 + 120) = a11;
        *(_DWORD *)(v18 + 80) = 3;
        *(_DWORD *)(v18 + 88) = 0;
        *(_DWORD *)(v18 + 96) = 3;
        *(_DWORD *)(v18 + 104) = 0;
        *(_DWORD *)(v18 + 112) = 3;
        LOBYTE(v33) = a12[1];
        *(_DWORD *)(v18 + 128) = 3;
        *(_DWORD *)(v18 + 144) = 3;
        *(_DWORD *)(v18 + 152) = 0;
        *(_DWORD *)(v18 + 136) = (_BYTE)v33 != 0;
        *(_DWORD *)(v18 + 160) = 3;
        *(_DWORD *)(v18 + 168) = 0;
        LODWORD(v33) = ***(_DWORD ***)(v16 + 8);
        *(_DWORD *)(v18 + 176) = 3;
        *(_DWORD *)(v18 + 184) = v33;
        goto LABEL_30;
      }
      *(_DWORD *)(*((_QWORD *)&v49 + 1) + 64LL) = 2;
      *(_WORD *)(v18 + 72) = __ROR2__(a5, 8);
      *(_WORD *)(v18 + 88) = __ROR2__(a6, 8);
      *(_DWORD *)(v18 + 80) = 2;
      *(_DWORD *)v18 = 1;
      *(_BYTE *)(v18 + 8) = 6;
      *(_BYTE *)(v18 + 40) = *(_BYTE *)(v16 + 24);
      *(_DWORD *)(v18 + 32) = 1;
      v34 = *(_QWORD *)(v16 + 8);
      *(_DWORD *)(v18 + 120) = 0;
      *(_DWORD *)(v18 + 136) = 0;
      *(_DWORD *)(v18 + 184) = 0;
      *(_DWORD *)(v18 + 200) = 0;
      *(_QWORD *)(v18 + 104) = v34 + 16;
      *(_DWORD *)(v18 + 96) = 4;
      *(_DWORD *)(v18 + 112) = 3;
      *(_DWORD *)(v18 + 128) = 3;
      *(_DWORD *)(v18 + 176) = 3;
      *(_DWORD *)(v18 + 192) = 3;
      *(_DWORD *)(v18 + 216) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *(_DWORD *)(v18 + 208) = 3;
      *(_DWORD *)(v18 + 144) = 1;
      *(_BYTE *)(v18 + 152) = 1;
      v35 = **(_QWORD **)(v16 + 16);
      *(_DWORD *)(v18 + 16) = 11;
      *(_DWORD *)(v18 + 48) = 11;
      *(_QWORD *)(v18 + 24) = v35;
      *(_QWORD *)(v18 + 56) = v17;
    }
    v37 = a12[1];
    *(_DWORD *)(v18 + 160) = 3;
    *(_DWORD *)(v18 + 224) = 12;
    *(_DWORD *)(v18 + 168) = v37 != 0;
    *(_QWORD *)(v18 + 232) = &v48;
    *(_DWORD *)(v18 + 248) = ***(_DWORD ***)(v16 + 8);
    *(_DWORD *)(v18 + 240) = 3;
    goto LABEL_30;
  }
  if ( v13 == 14 )
  {
    *(_DWORD *)(*((_QWORD *)&v49 + 1) + 64LL) = 2;
    *(_WORD *)(v18 + 72) = __ROR2__(a5, 8);
    *(_WORD *)(v18 + 88) = __ROR2__(a6, 8);
    *(_DWORD *)(v18 + 80) = 2;
    *(_DWORD *)v18 = 1;
    *(_BYTE *)(v18 + 8) = 6;
    *(_BYTE *)(v18 + 56) = *(_BYTE *)(v16 + 24);
    *(_DWORD *)(v18 + 48) = 1;
    v30 = *(_QWORD *)(v16 + 8);
    *(_DWORD *)(v18 + 120) = 0;
    *(_DWORD *)(v18 + 136) = 0;
    *(_DWORD *)(v18 + 168) = 0;
    *(_DWORD *)(v18 + 184) = 0;
    *(_QWORD *)(v18 + 104) = v30 + 16;
    *(_DWORD *)(v18 + 96) = 4;
    *(_DWORD *)(v18 + 112) = 3;
    *(_DWORD *)(v18 + 128) = 3;
    *(_DWORD *)(v18 + 160) = 3;
    *(_DWORD *)(v18 + 176) = 3;
    *(_DWORD *)(v18 + 200) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
    *(_DWORD *)(v18 + 192) = 3;
    v31 = **(_QWORD **)(v16 + 16);
    *(_DWORD *)(v18 + 16) = 11;
    *(_DWORD *)(v18 + 32) = 11;
    *(_QWORD *)(v18 + 24) = v31;
    *(_QWORD *)(v18 + 40) = v17;
    goto LABEL_14;
  }
  if ( v13 )
  {
    switch ( v13 )
    {
      case 2u:
        *(_DWORD *)(*((_QWORD *)&v49 + 1) + 72LL) = 0;
        *(_DWORD *)(v18 + 64) = 3;
        *(_DWORD *)(v18 + 80) = 3;
        *(_DWORD *)(v18 + 112) = 3;
        *(_DWORD *)(v18 + 128) = 3;
        *(_DWORD *)(v18 + 88) = 0;
        *(_DWORD *)(v18 + 120) = 0;
        *(_DWORD *)(v18 + 136) = 0;
        v26 = a12[1] == 0;
        *(_DWORD *)(v18 + 96) = 3;
        *(_DWORD *)(v18 + 104) = !v26;
        *(_BYTE *)(v18 + 40) = *(_BYTE *)(v16 + 24);
        *(_DWORD *)(v18 + 32) = 1;
        v27 = *(_QWORD *)(v16 + 8);
        *(_DWORD *)(v18 + 48) = 4;
        *(_QWORD *)(v18 + 56) = v27 + 16;
        v28 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *(_DWORD *)(v18 + 16) = 11;
        *(_QWORD *)(v18 + 8) = v28;
        *(_QWORD *)(v18 + 24) = v17;
        break;
      case 4u:
        *(_BYTE *)(*((_QWORD *)&v49 + 1) + 24LL) = *(_BYTE *)(v16 + 24);
        *(_DWORD *)(v18 + 16) = 1;
        v24 = *(_QWORD *)(v16 + 8) + 16LL;
        *(_DWORD *)(v18 + 48) = 4;
        *(_QWORD *)(v18 + 56) = v24;
        *(_DWORD *)(v18 + 64) = 3;
        *(_DWORD *)(v18 + 72) = 0;
        *(_DWORD *)(v18 + 80) = 3;
        *(_DWORD *)(v18 + 88) = 0;
        *(_DWORD *)(v18 + 112) = 3;
        *(_DWORD *)(v18 + 120) = 0;
        *(_DWORD *)(v18 + 128) = 3;
        *(_DWORD *)(v18 + 136) = 0;
        LOBYTE(v24) = a12[1];
        *(_DWORD *)(v18 + 96) = 3;
        *(_DWORD *)(v18 + 104) = (_BYTE)v24 != 0;
        *(_DWORD *)(v18 + 8) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        *(_DWORD *)v18 = 3;
        *(_DWORD *)(v18 + 40) = _byteswap_ulong(*v17);
        *(_DWORD *)(v18 + 32) = 3;
        break;
      case 6u:
        *(_BYTE *)(*((_QWORD *)&v49 + 1) + 24LL) = *(_BYTE *)(v16 + 24);
        *(_DWORD *)(v18 + 16) = 1;
        v22 = *(_QWORD *)(v16 + 8) + 16LL;
        *(_DWORD *)(v18 + 48) = 4;
        *(_QWORD *)(v18 + 56) = v22;
        *(_DWORD *)(v18 + 64) = 3;
        *(_DWORD *)(v18 + 72) = 0;
        *(_DWORD *)(v18 + 80) = 3;
        *(_DWORD *)(v18 + 88) = 0;
        *(_DWORD *)(v18 + 112) = 3;
        *(_DWORD *)(v18 + 120) = 0;
        *(_DWORD *)(v18 + 128) = 3;
        *(_DWORD *)(v18 + 136) = 0;
        LOBYTE(v22) = a12[1];
        *(_DWORD *)(v18 + 96) = 3;
        *(_DWORD *)(v18 + 104) = (_BYTE)v22 != 0;
        v23 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *(_DWORD *)(v18 + 32) = 11;
        *(_QWORD *)(v18 + 8) = v23;
        *(_QWORD *)(v18 + 40) = v17;
        break;
      default:
        *(_DWORD *)(*((_QWORD *)&v49 + 1) + 64LL) = 2;
        *(_WORD *)(v18 + 72) = __ROR2__(a5, 8);
        *(_WORD *)(v18 + 88) = __ROR2__(a6, 8);
        *(_DWORD *)(v18 + 80) = 2;
        *(_DWORD *)v18 = 1;
        *(_BYTE *)(v18 + 8) = 6;
        *(_BYTE *)(v18 + 56) = *(_BYTE *)(v16 + 24);
        *(_DWORD *)(v18 + 48) = 1;
        v19 = *(_QWORD *)(v16 + 8);
        *(_DWORD *)(v18 + 120) = 0;
        *(_DWORD *)(v18 + 136) = 0;
        *(_DWORD *)(v18 + 168) = 0;
        *(_DWORD *)(v18 + 184) = 0;
        *(_QWORD *)(v18 + 104) = v19 + 16;
        *(_DWORD *)(v18 + 96) = 4;
        *(_DWORD *)(v18 + 112) = 3;
        *(_DWORD *)(v18 + 128) = 3;
        *(_DWORD *)(v18 + 160) = 3;
        *(_DWORD *)(v18 + 176) = 3;
        *(_DWORD *)(v18 + 200) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
        *(_DWORD *)(v18 + 192) = 3;
        v58 = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        v57 = 3;
        v60 = _byteswap_ulong(*v17);
        v59 = 3;
LABEL_14:
        v20 = a12[1];
        *(_DWORD *)(v18 + 144) = 3;
        *(_DWORD *)(v18 + 208) = 12;
        *(_DWORD *)(v18 + 152) = v20 != 0;
        *(_QWORD *)(v18 + 216) = &v48;
        v21 = ***(_DWORD ***)(v16 + 8);
        *(_DWORD *)(v18 + 224) = 3;
        *(_DWORD *)(v18 + 232) = v21;
        goto LABEL_30;
    }
  }
  else
  {
    *(_BYTE *)(*((_QWORD *)&v49 + 1) + 40LL) = *(_BYTE *)(v16 + 24);
    *(_DWORD *)(v18 + 32) = 1;
    v29 = *(_QWORD *)(v16 + 8) + 16LL;
    *(_DWORD *)(v18 + 48) = 4;
    *(_QWORD *)(v18 + 56) = v29;
    *(_DWORD *)(v18 + 64) = 3;
    *(_DWORD *)(v18 + 72) = 0;
    *(_DWORD *)(v18 + 80) = 3;
    *(_DWORD *)(v18 + 88) = 0;
    *(_DWORD *)(v18 + 112) = 3;
    *(_DWORD *)(v18 + 120) = 0;
    *(_DWORD *)(v18 + 128) = 3;
    *(_DWORD *)(v18 + 136) = 0;
    LOBYTE(v29) = a12[1];
    *(_DWORD *)(v18 + 96) = 3;
    *(_DWORD *)(v18 + 104) = (_BYTE)v29 != 0;
    *(_DWORD *)(v18 + 8) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
    *(_DWORD *)v18 = 3;
    *(_DWORD *)(v18 + 24) = _byteswap_ulong(*v17);
    *(_DWORD *)(v18 + 16) = 3;
  }
  v25 = ***(_DWORD ***)(v16 + 8);
  *(_DWORD *)(v18 + 144) = 3;
  *(_DWORD *)(v18 + 152) = v25;
LABEL_30:
  v38 = KfdClassify((unsigned __int16)v13, &v49, v55, 0LL, 0LL, &v52);
  v40 = 0;
  if ( v38 )
  {
LABEL_31:
    v15 = WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
    goto LABEL_44;
  }
  if ( (_DWORD)v52 == 4097 )
    goto LABEL_45;
  if ( *((_QWORD *)&v52 + 1) == 1LL )
  {
    if ( !a12[1] )
    {
      if ( (unsigned int)IsLayerIpsec(v13) )
      {
        v15 = WfpCheckIpsecOkOnCalloutMatch(v46, v41, a5, a6, (__int64)v51, a9, v50, v43, a12);
        if ( !v15 )
        {
          if ( (unsigned int)CanAbortOffloadProcessing((__int64)a12, 1) )
            goto LABEL_46;
          goto LABEL_38;
        }
      }
    }
LABEL_45:
    a12[3] &= 0xF0u;
    goto LABEL_46;
  }
LABEL_38:
  if ( v44 != v40 && !(unsigned int)KfdIsLayerEmpty(v45) )
  {
    v38 = KfdClassify(v45, &v49, v55, 0LL, 0LL, &v52);
    if ( v38 )
      goto LABEL_31;
    if ( (_DWORD)v52 == 4097 || *((_QWORD *)&v52 + 1) == 1LL )
    {
      a12[3] &= 0xF0u;
      goto LABEL_44;
    }
  }
LABEL_46:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v48 + 1);
  *((_QWORD *)&v48 + 1) = 0LL;
  LODWORD(v48) = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
