/*
 * XREFs of IndicateDropAudit @ 0x1C00065D0
 * Callers:
 *     ShimIndicateDiscard @ 0x1C0002B6C (ShimIndicateDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0154110 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0157848 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015A4E4 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C00CB4CC (GetEnterpriseContext.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D7F7C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     SrpGetEnterpriseContext @ 0x1C01B8AF0 (SrpGetEnterpriseContext.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  int v10; // ebx
  int v11; // eax
  unsigned __int16 v12; // di
  unsigned __int16 v13; // r11
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // r10
  __int64 v18; // rcx
  int v19; // edx
  _DWORD *v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  int v23; // edx
  _DWORD *v24; // rdx
  int v25; // eax
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  unsigned int *v29; // rcx
  __int64 v30; // rax
  int v31; // ecx
  unsigned __int16 v32; // ax
  __int64 v33; // rax
  char v34; // cl
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __int128 v46; // xmm0
  __int128 v47; // xmm0
  int EnterpriseContext; // eax
  int v49; // edx
  int v50; // edx
  int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // edx
  unsigned __int16 v55; // [rsp+20h] [rbp-E0h]
  char v56; // [rsp+24h] [rbp-DCh]
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v60; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  _OWORD v63[49]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v63, 0, 0x308uLL);
  v9 = *(_QWORD *)(a3 + 560);
  v10 = 0;
  P = 0LL;
  v56 = 0;
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 496) == -112LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(0LL, &P);
    }
    else
    {
      v61 = *(_QWORD *)(v9 + 496) + 112LL;
      v62 = 0LL;
      v60 = 0LL;
      EnterpriseContext = GetEnterpriseContext(&v60, &P);
    }
    if ( !EnterpriseContext )
    {
      if ( P != (PVOID)-16LL )
        *(_QWORD *)&v63[46] = *((_QWORD *)P + 3);
      *((_QWORD *)&v63[46] + 1) = *((_QWORD *)P + 1);
    }
  }
  v11 = *(_DWORD *)a4;
  if ( *(int *)a4 < 0 )
    goto LABEL_180;
  if ( v11 <= 1 )
    return;
  if ( v11 == 2 )
  {
    if ( *(_DWORD *)(a4 + 4) )
      LODWORD(v63[18]) = -1;
    else
      LODWORD(v63[18]) = 5152;
  }
  else
  {
LABEL_180:
    if ( !LODWORD(v63[18]) )
      return;
  }
  v12 = 1;
  if ( a1 == 13 )
  {
LABEL_8:
    v13 = 1;
  }
  else
  {
    if ( a1 != 44 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x14u:
        case 0x16u:
        case 0x20u:
        case 0x22u:
        case 0x46u:
        case 0x47u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x52u:
        case 0x56u:
          v13 = 0;
          goto LABEL_9;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_8;
        case 0x24u:
        case 0x28u:
        case 0x2Au:
        case 0x2Eu:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          break;
        case 0x26u:
          v13 = 2;
          goto LABEL_9;
        default:
          __fastfail(0x25u);
      }
    }
    v13 = 2;
  }
LABEL_9:
  v14 = 3;
  if ( a1 == 13 )
  {
LABEL_10:
    v12 = 2;
  }
  else
  {
    if ( a1 != 44 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x20u:
        case 0x22u:
        case 0x46u:
        case 0x47u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          goto LABEL_11;
        case 4u:
        case 6u:
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x14u:
        case 0x16u:
        case 0x18u:
        case 0x1Au:
          goto LABEL_10;
        case 0x10u:
        case 0x12u:
        case 0x1Cu:
        case 0x1Eu:
          v12 = 3;
          goto LABEL_11;
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x3Eu:
        case 0x3Fu:
        case 0x44u:
        case 0x45u:
          v12 = -1;
          goto LABEL_11;
        case 0x2Eu:
        case 0x30u:
        case 0x32u:
        case 0x36u:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
          break;
        case 0x34u:
          v12 = 6;
          goto LABEL_11;
        default:
          __fastfail(0x25u);
      }
    }
    v12 = 6;
  }
LABEL_11:
  v15 = 5;
  if ( a1 == 13 )
  {
LABEL_12:
    v16 = 0;
  }
  else
  {
    if ( a1 != 44 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x14u:
        case 0x16u:
        case 0x20u:
        case 0x22u:
        case 0x28u:
        case 0x2Au:
        case 0x46u:
        case 0x47u:
          v16 = -1;
          goto LABEL_13;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_12;
        case 0x24u:
        case 0x2Eu:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          break;
        case 0x26u:
          v16 = 5;
          goto LABEL_13;
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v16 = 2;
          goto LABEL_13;
        default:
          __fastfail(0x25u);
      }
    }
    v16 = 5;
  }
LABEL_13:
  if ( a1 != 13 && a1 != 44 )
  {
    switch ( a1 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 6u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0x20u:
      case 0x22u:
        v15 = -1;
        goto LABEL_15;
      case 0xCu:
        break;
      case 0xEu:
      case 0xFu:
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x24u:
      case 0x26u:
      case 0x28u:
      case 0x2Au:
      case 0x2Eu:
      case 0x30u:
      case 0x32u:
      case 0x34u:
      case 0x36u:
      case 0x3Eu:
      case 0x3Fu:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
      case 0x44u:
      case 0x45u:
        v15 = 4;
        goto LABEL_15;
      case 0x14u:
      case 0x16u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        v15 = 3;
        goto LABEL_15;
      case 0x1Cu:
      case 0x1Eu:
        goto LABEL_15;
      case 0x46u:
      case 0x47u:
        v15 = 2;
        goto LABEL_15;
      case 0x54u:
      case 0x58u:
        v15 = 0;
        goto LABEL_15;
      default:
        __fastfail(0x25u);
    }
  }
  v15 = 4;
LABEL_15:
  v17 = 7;
  v55 = 7;
  if ( a1 == 13 )
  {
LABEL_16:
    v14 = 5;
  }
  else
  {
    if ( a1 != 44 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x20u:
        case 0x22u:
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x3Eu:
        case 0x3Fu:
        case 0x44u:
        case 0x45u:
          v14 = -1;
          goto LABEL_17;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
          goto LABEL_16;
        case 0x14u:
        case 0x16u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v14 = 4;
          goto LABEL_17;
        case 0x1Cu:
        case 0x1Eu:
          v14 = 6;
          goto LABEL_17;
        case 0x2Eu:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x40u:
          break;
        case 0x41u:
          v14 = 7;
          goto LABEL_17;
        case 0x42u:
        case 0x43u:
          v14 = 8;
          goto LABEL_17;
        case 0x46u:
        case 0x47u:
          goto LABEL_17;
        case 0x55u:
        case 0x59u:
          v14 = 0;
          goto LABEL_17;
        default:
          __fastfail(0x25u);
      }
    }
    v14 = 7;
  }
LABEL_17:
  if ( a1 == 13 )
  {
LABEL_18:
    v17 = 9;
  }
  else if ( a1 == 44 )
  {
LABEL_88:
    v17 = 11;
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 6u:
      case 0x14u:
      case 0x16u:
      case 0x28u:
      case 0x2Au:
      case 0x44u:
      case 0x45u:
        v17 = 6;
        break;
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xEu:
      case 0xFu:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
        goto LABEL_18;
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x20u:
      case 0x22u:
        v17 = 10;
        break;
      case 0x1Cu:
      case 0x1Eu:
        v17 = 18;
        break;
      case 0x24u:
      case 0x26u:
      case 0x46u:
      case 0x47u:
        v17 = 8;
        break;
      case 0x2Eu:
        goto LABEL_88;
      case 0x30u:
      case 0x32u:
      case 0x4Au:
      case 0x4Bu:
        v17 = 12;
        break;
      case 0x34u:
      case 0x36u:
      case 0x4Cu:
      case 0x4Du:
        v17 = 15;
        break;
      case 0x3Eu:
      case 0x3Fu:
        break;
      default:
        v17 = -1;
        break;
    }
  }
  if ( (__int16)a1 >= 72 )
  {
    switch ( a1 )
    {
      case 'H':
        break;
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
        v55 = 7;
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
LABEL_20:
    v55 = -1;
  }
  if ( v16 == 0xFFFF )
  {
    if ( a1 == 32 )
    {
      LODWORD(v63[17]) = 1;
    }
    else
    {
      switch ( a1 )
      {
        case 0x14u:
        case 0x16u:
        case 0x28u:
        case 0x2Au:
        case 0x46u:
        case 0x47u:
          LODWORD(v63[17]) = 6;
          break;
        case 0x22u:
          LODWORD(v63[17]) = 58;
          break;
        default:
          goto LABEL_212;
      }
    }
  }
  else
  {
    v18 = *(_QWORD *)(a2 + 8) + 16LL * v16;
    v19 = *(_DWORD *)v18;
    if ( *(_DWORD *)v18 == 1 )
    {
      LODWORD(v63[17]) = *(unsigned __int8 *)(v18 + 8);
    }
    else if ( v19 )
    {
      v49 = v19 - 2;
      if ( v49 )
      {
        if ( v49 == 1 )
          LODWORD(v63[17]) = *(_DWORD *)(v18 + 8);
        else
          *(_QWORD *)&v63[17] = *(_QWORD *)(v18 + 8);
      }
      else
      {
        LODWORD(v63[17]) = *(unsigned __int16 *)(v18 + 8);
      }
    }
    else
    {
LABEL_212:
      LODWORD(v63[17]) = 0;
    }
  }
  if ( v15 == 0xFFFF )
  {
LABEL_156:
    LOWORD(v58) = 0;
    goto LABEL_27;
  }
  v20 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v15);
  v21 = *v20;
  if ( *v20 != 2 )
  {
    if ( v21 )
    {
      v50 = v21 - 1;
      if ( v50 )
      {
        if ( v50 == 2 )
          LODWORD(v58) = v20[2];
        else
          v58 = *((_QWORD *)v20 + 1);
      }
      else
      {
        LOWORD(v58) = *((unsigned __int8 *)v20 + 8);
      }
      goto LABEL_27;
    }
    goto LABEL_156;
  }
  LOWORD(v58) = *((_WORD *)v20 + 4);
LABEL_27:
  if ( v14 == 0xFFFF )
    goto LABEL_157;
  v22 = *(_QWORD *)(a2 + 8) + 16LL * v14;
  v23 = *(_DWORD *)v22;
  if ( *(_DWORD *)v22 == 2 )
  {
    LOWORD(v57) = *(_WORD *)(v22 + 8);
    goto LABEL_30;
  }
  if ( !v23 )
  {
LABEL_157:
    LOWORD(v57) = 0;
  }
  else
  {
    v51 = v23 - 1;
    if ( v51 )
    {
      if ( v51 == 2 )
        LODWORD(v57) = *(_DWORD *)(v22 + 8);
      else
        v57 = *(_QWORD *)(v22 + 8);
    }
    else
    {
      LOWORD(v57) = *(unsigned __int8 *)(v22 + 8);
    }
  }
LABEL_30:
  v60 = 0u;
  v24 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v13);
  v25 = *v24;
  v26 = 23LL;
  if ( *v24 == 3 )
  {
    WORD4(v63[0]) = 2;
    WORD5(v63[0]) = __ROR2__(v58, 8);
    HIDWORD(v63[0]) = _byteswap_ulong(v24[2]);
  }
  else if ( v25 )
  {
    if ( v25 == 11 )
    {
      WORD4(v63[0]) = 23;
      v46 = *(_OWORD *)*((_QWORD *)v24 + 1);
      WORD5(v63[0]) = __ROR2__(v58, 8);
      v63[1] = v46;
    }
    else
    {
      WORD4(v63[0]) = 33;
      v52 = *((_QWORD *)v24 + 1);
      *(_DWORD *)((char *)v63 + 10) = *(_DWORD *)v52;
      HIWORD(v63[0]) = *(_WORD *)(v52 + 4);
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v63[0]) = 2;
        break;
      default:
        WORD4(v63[0]) = 23;
        break;
    }
  }
  v27 = 0;
  v60 = 0u;
  if ( v12 == 0xFFFF )
  {
    v28 = (__int64)&v60;
  }
  else
  {
    v28 = *(_QWORD *)(a2 + 8) + 16LL * v12;
    v27 = *(_DWORD *)v28;
  }
  if ( v27 == 3 )
  {
    WORD4(v63[8]) = 2;
    WORD5(v63[8]) = __ROR2__(v57, 8);
    HIDWORD(v63[8]) = _byteswap_ulong(*(_DWORD *)(v28 + 8));
  }
  else if ( v27 )
  {
    if ( v27 == 11 )
    {
      WORD4(v63[8]) = 23;
      v47 = *(_OWORD *)*(_QWORD *)(v28 + 8);
      WORD5(v63[8]) = __ROR2__(v57, 8);
      v63[9] = v47;
    }
    else
    {
      WORD4(v63[8]) = 33;
      v53 = *(_QWORD *)(v28 + 8);
      *(_DWORD *)((char *)&v63[8] + 10) = *(_DWORD *)v53;
      HIWORD(v63[8]) = *(_WORD *)(v53 + 4);
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v63[8]) = 2;
        break;
      default:
        WORD4(v63[8]) = 23;
        break;
    }
  }
  if ( v17 != 0xFFFF )
  {
    v29 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * v17);
    v28 = *v29;
    if ( (_DWORD)v28 == 3 )
    {
      LODWORD(v30) = v29[2];
LABEL_39:
      v56 = v30;
      goto LABEL_40;
    }
    if ( (_DWORD)v28 )
    {
      v28 = (unsigned int)(v28 - 1);
      if ( (_DWORD)v28 )
      {
        if ( (_DWORD)v28 == 1 )
          LOWORD(v30) = *((_WORD *)v29 + 4);
        else
          v30 = *((_QWORD *)v29 + 1);
      }
      else
      {
        LOBYTE(v30) = *((_BYTE *)v29 + 8);
      }
      goto LABEL_39;
    }
    v56 = 0;
  }
LABEL_40:
  if ( a1 >= 0x24u )
  {
    if ( a1 < 0x38u || (unsigned int)a1 - 62 <= 7 )
    {
      if ( a1 != 44 && a1 != 46 )
      {
        switch ( a1 )
        {
          case '$':
          case '&':
          case '(':
          case '*':
          case '0':
          case '2':
          case '4':
          case '6':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
            break;
          default:
            __fastfail(0x25u);
        }
      }
      *((_QWORD *)&v63[18] + 1) = 0LL;
      *(_QWORD *)&v63[19] = 0LL;
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v63[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
    }
    if ( a1 >= 0x24u && (a1 < 0x38u || (unsigned int)a1 - 62 <= 7) )
    {
      if ( a1 != 44 && a1 != 46 )
      {
        v28 = 0x1C0000000uLL;
        switch ( a1 )
        {
          case '$':
          case '%':
          case '&':
          case '\'':
          case '(':
          case ')':
          case '*':
          case '+':
          case '-':
          case '/':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
            break;
          default:
            __fastfail(0x25u);
        }
      }
      v35 = *(_QWORD *)(a2 + 8);
      *((_QWORD *)&v63[19] + 1) = 0LL;
      *((_QWORD *)&v63[19] + 1) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 24) + 8LL) + 8LL) + 8LL);
    }
  }
  if ( a1 < 0x2Cu || a1 != 44 && a1 != 46 && a1 != 48 && a1 != 50 )
  {
    *(_QWORD *)&v63[24] = 0LL;
    DWORD2(v63[24]) = 0;
    if ( a1 != 13 )
    {
      v28 = 0x1C0000000uLL;
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
          goto LABEL_43;
        case 4u:
          HIDWORD(v63[24]) = 14593;
          goto LABEL_44;
        default:
          __fastfail(0x25u);
      }
    }
    goto LABEL_43;
  }
  if ( a1 == 44 || a1 == 46 )
    v36 = 464LL;
  else
    v36 = 448LL;
  v37 = *(_QWORD *)(a2 + 8);
  v38 = *(_DWORD *)(v36 + v37);
  v39 = v36 + v37;
  if ( v38 == 3 )
  {
    v40 = *(_DWORD *)(v39 + 8);
  }
  else
  {
    if ( !v38 )
    {
      LODWORD(v63[24]) = 0;
      goto LABEL_105;
    }
    v54 = v38 - 1;
    if ( v54 )
    {
      if ( v54 != 1 )
      {
        *(_QWORD *)&v63[24] = *(_QWORD *)(v39 + 8);
        goto LABEL_105;
      }
      v40 = *(unsigned __int16 *)(v39 + 8);
    }
    else
    {
      v40 = *(unsigned __int8 *)(v39 + 8);
    }
  }
  LODWORD(v63[24]) = v40;
LABEL_105:
  v41 = 432LL;
  if ( a1 == 44 || a1 == 46 )
    v42 = 432LL;
  else
    v42 = 416LL;
  v26 = *(unsigned int *)(v42 + v37);
  if ( (_DWORD)v26 == 3 )
  {
    v43 = *(_DWORD *)(v42 + v37 + 8);
  }
  else
  {
    if ( !(_DWORD)v26 )
    {
      DWORD1(v63[24]) = 0;
      goto LABEL_110;
    }
    v26 = (unsigned int)(v26 - 1);
    if ( (_DWORD)v26 )
    {
      if ( (_DWORD)v26 != 1 )
      {
        *(_QWORD *)((char *)&v63[24] + 4) = *(_QWORD *)(v42 + v37 + 8);
        goto LABEL_110;
      }
      v43 = *(unsigned __int16 *)(v42 + v37 + 8);
    }
    else
    {
      v43 = *(unsigned __int8 *)(v42 + v37 + 8);
    }
  }
  DWORD1(v63[24]) = v43;
LABEL_110:
  if ( a1 == 44 || a1 == 46 )
    v41 = 448LL;
  v28 = *(unsigned int *)(v41 + v37);
  if ( (_DWORD)v28 == 3 )
  {
    v44 = *(_DWORD *)(v41 + v37 + 8);
LABEL_114:
    DWORD2(v63[24]) = v44;
    goto LABEL_115;
  }
  if ( (_DWORD)v28 )
  {
    v28 = (unsigned int)(v28 - 1);
    if ( !(_DWORD)v28 )
    {
      v44 = *(unsigned __int8 *)(v41 + v37 + 8);
      goto LABEL_114;
    }
    if ( (_DWORD)v28 == 1 )
    {
      v44 = *(unsigned __int16 *)(v41 + v37 + 8);
      goto LABEL_114;
    }
    *((_QWORD *)&v63[24] + 1) = *(_QWORD *)(v41 + v37 + 8);
  }
  else
  {
    DWORD2(v63[24]) = 0;
  }
LABEL_115:
  v45 = *(_DWORD *)(a3 + 140);
  if ( v45 != 1 )
  {
    if ( !v45 )
      HIDWORD(v63[24]) = 14593;
    goto LABEL_44;
  }
LABEL_43:
  HIDWORD(v63[24]) = 14592;
LABEL_44:
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(35LL, a2, &v63[47], v26);
  DWORD1(v63[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v63[17] + 1) = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  WORD4(v63[21]) = 16;
  *(_QWORD *)&v63[23] = a5;
  *((_QWORD *)&v63[16] + 1) = a1;
  LODWORD(v63[0]) = 1;
  if ( (v56 & 1) != 0 )
    LODWORD(v63[25]) = 1;
  if ( v55 != 0xFFFF )
  {
    v28 = *(_QWORD *)(a2 + 8) + 16LL * v55;
    *(_QWORD *)&v63[43] = *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL);
    WORD4(v63[42]) = **(_WORD **)(v28 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v63[22] = *(_QWORD *)(a3 + 64);
  v31 = *(_DWORD *)(a3 + 224);
  if ( (v31 & 4) != 0 )
    DWORD2(v63[43]) = *(_DWORD *)(a3 + 240);
  if ( (v31 & 0x20) != 0 )
    HIDWORD(v63[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v63[18]) == 5152 )
    KfdAuditEvent(v63);
  DWORD2(v63[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    if ( a1 != 13 )
    {
      v28 = 0x1C0000000uLL;
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
          goto LABEL_61;
        case 4u:
          goto LABEL_69;
        default:
          __fastfail(0x25u);
      }
    }
    v28 = 0x1C0000000uLL;
LABEL_61:
    if ( a1 != 13 && a1 != 44 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 0x10u:
        case 0x12u:
        case 0x20u:
        case 0x22u:
          v28 = 2LL;
          v32 = 2;
          goto LABEL_64;
        case 4u:
        case 6u:
        case 0x14u:
        case 0x16u:
          v32 = 1;
          goto LABEL_63;
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          goto LABEL_69;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x18u:
        case 0x1Au:
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x2Eu:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          break;
        case 0x1Cu:
        case 0x1Eu:
          v32 = 4;
          goto LABEL_63;
        default:
          __fastfail(0x25u);
      }
    }
    v32 = 3;
LABEL_63:
    v28 = 2LL;
LABEL_64:
    v33 = *(_QWORD *)(a2 + 8) + 16LL * v32;
    v34 = *(_BYTE *)(v33 + 8);
    if ( v34 == 3 )
    {
      v10 = 1;
      DWORD2(v63[22]) = 1;
      v34 = *(_BYTE *)(v33 + 8);
    }
    if ( v34 == 4 )
      v10 = 2;
    DWORD2(v63[22]) = v10;
  }
LABEL_69:
  switch ( a1 )
  {
    case '0':
    case '2':
      *((_QWORD *)&v63[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case ',':
      *((_QWORD *)&v63[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
    case '.':
      v28 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      *((_QWORD *)&v63[44] + 1) = v28;
      break;
  }
  LOBYTE(v63[44]) = 1;
  KfdDiagnoseEvent(v63, v28, 1LL, v26);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
