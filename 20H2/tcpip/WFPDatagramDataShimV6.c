/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1C012488C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v21; // edi
  int v22; // esi
  __int64 v23; // rdx
  int v24; // r11d
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rcx
  char v28; // cl
  int v29; // eax
  int v30; // r8d
  int **v31; // r9
  __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rsi
  int v41; // eax
  __int64 v42; // rcx
  int v47; // [rsp+44h] [rbp-C4h]
  __int64 v48; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v50[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v51; // [rsp+64h] [rbp-A4h]
  _QWORD *v52; // [rsp+68h] [rbp-A0h]
  __int64 v53; // [rsp+70h] [rbp-98h]
  _QWORD v54[82]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v55[2]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v56; // [rsp+310h] [rbp+208h]
  __int64 v57; // [rsp+318h] [rbp+210h]
  __int64 v58; // [rsp+320h] [rbp+218h]
  int v59; // [rsp+328h] [rbp+220h]
  int v60; // [rsp+32Ch] [rbp+224h]
  _QWORD v61[28]; // [rsp+338h] [rbp+230h] BYREF

  v49 = a14;
  v53 = a18;
  v50[1] = 0;
  v55[1] = 0;
  v58 = 0LL;
  v60 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v55[0] = 4097;
  v56 = 0LL;
  v57 = 0LL;
  v21 = 0;
  v59 = 0;
  v47 = 0;
  v48 = 0LL;
  memset(v54, 0, sizeof(v54));
  v22 = HIDWORD(v54[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 688) == 1 )
      v22 = 0x80000;
    HIDWORD(v54[0]) = v22;
  }
  v51 = 14;
  v50[0] = 26;
  v52 = v61;
  memset(v61, 0, sizeof(v61));
  v23 = a7;
  v24 = a1;
  LOWORD(v61[9]) = __ROR2__(a2, 8);
  LOWORD(v61[11]) = __ROR2__(a3, 8);
  LOBYTE(v61[7]) = *(_BYTE *)(a7 + 24);
  v25 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v61[0]) = 1;
  v61[13] = v25;
  v26 = *(__int64 **)(a7 + 16);
  LOBYTE(v61[1]) = a1;
  LODWORD(v61[8]) = 2;
  LODWORD(v61[10]) = 2;
  LODWORD(v61[6]) = 1;
  LODWORD(v61[12]) = 4;
  v27 = *v26;
  LODWORD(v61[2]) = 11;
  LODWORD(v61[4]) = 11;
  v61[5] = a8;
  v61[3] = v27;
  if ( *(_DWORD *)(a7 + 24) == 1 )
  {
    LODWORD(v54[0]) |= 0x40u;
    HIDWORD(v54[0]) = v22 | 1;
  }
  if ( a20 )
    v54[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v53 )
      goto LABEL_20;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v53, &v48) )
    {
      v23 = a7;
      v24 = a1;
      v47 = 1;
      goto LABEL_20;
    }
LABEL_43:
    v40 = v49;
    goto LABEL_44;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v48) )
    goto LABEL_43;
  v28 = *(_BYTE *)(a17 + 501);
  v29 = HIDWORD(v54[0]);
  v47 = 1;
  if ( v28 == 1 )
  {
    v29 = HIDWORD(v54[0]) | 0x40;
    HIDWORD(v54[0]) |= 0x40u;
  }
  v23 = a7;
  v24 = a1;
  if ( v28 == 2 )
    HIDWORD(v54[0]) = v29 | 0x80;
LABEL_20:
  v30 = LODWORD(v54[0]) | 0xC02;
  LODWORD(v54[0]) |= 0xC02u;
  v54[4] = v48;
  if ( a15 == 1 )
  {
    v30 |= 4u;
    LODWORD(v54[0]) = v30;
    LODWORD(v54[5]) = a9;
  }
  v31 = *(int ***)(v23 + 8);
  HIDWORD(v54[5]) = a10;
  LODWORD(v54[10]) = **v31;
  if ( a19 )
  {
    v30 |= 0x8000u;
    v54[14] = *(_QWORD *)a19;
    v32 = *(_QWORD *)(a19 + 48);
    LODWORD(v54[0]) = v30;
    if ( v32 )
    {
      v30 |= 0x4000000u;
      v54[24] = v32;
      LODWORD(v54[0]) = v30;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v30 |= 0x20000u;
      LODWORD(v54[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v54[0]) = v30;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v30 |= 0x10000u;
      v54[16] = *(_QWORD *)(a19 + 16);
      v33 = *(_DWORD *)(a19 + 24);
      LODWORD(v54[0]) = v30;
      LODWORD(v54[17]) = v33;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v30 |= 0x800000u;
      v54[18] = *(_QWORD *)(a19 + 32);
      v34 = *(_DWORD *)(a19 + 40);
      LODWORD(v54[0]) = v30;
      LODWORD(v54[19]) = v34;
    }
  }
  v35 = *(_DWORD *)(a16 + 32);
  LODWORD(v61[20]) = 3;
  v36 = (a13 != 0) | 0x10;
  if ( (v35 & 0x10) == 0 )
    v36 = a13 != 0;
  LODWORD(v61[21]) = v36;
  if ( v24 == 58 )
  {
    LOWORD(v61[9]) = a4;
    LODWORD(v61[8]) = 2;
    LODWORD(v61[10]) = 2;
    LOWORD(v61[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v54[0]) = v30 | 0x8000000;
      LODWORD(v54[25]) = a6;
    }
  }
  LODWORD(v61[15]) = a11;
  LODWORD(v61[17]) = a12;
  LODWORD(v61[18]) = 3;
  LODWORD(v61[14]) = 3;
  LODWORD(v61[16]) = 3;
  LODWORD(v61[19]) = a15;
  v37 = v31[6][5];
  LODWORD(v61[22]) = 3;
  LODWORD(v61[23]) = v37;
  v38 = v31[6][6];
  LODWORD(v61[24]) = 3;
  LODWORD(v61[25]) = v38;
  v39 = **v31;
  LODWORD(v61[26]) = 3;
  v40 = v49;
  LODWORD(v61[27]) = v39;
  v41 = KfdClassify(26LL, v50, v54, v49, 0LL, v55);
  if ( v41 )
  {
    WfpReportSysErrorAsNtStatus(v42, (int)"KfdClassify", v41);
  }
  else
  {
    if ( v55[0] == 4097 )
      v21 = 2 * (BYTE4(v58) & 1);
    else
      v21 = 1;
    if ( v21 )
      goto LABEL_45;
  }
LABEL_44:
  WfpShimIndicateDiscardGeneral(26LL, v50, (__int64)v54, v40, 0, (__int64)v55);
LABEL_45:
  if ( v47 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
