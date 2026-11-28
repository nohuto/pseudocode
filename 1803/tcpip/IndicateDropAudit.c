/*
 * XREFs of IndicateDropAudit @ 0x1C004C9B0
 * Callers:
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C011E304 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C01241B8 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0126D7C (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C0090E34 (GetEnterpriseContext.c)
 *     ConvertFieldToUnicodeString @ 0x1C0093B94 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     SrpGetEnterpriseContext @ 0x1C01A1CDC (SrpGetEnterpriseContext.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  int v10; // ebx
  unsigned __int16 v11; // si
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // r10
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  _DWORD *v25; // rdx
  int v26; // eax
  int v27; // eax
  __int128 *v28; // rdx
  _DWORD *v29; // rcx
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r8
  int v35; // edx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // r9d
  int v41; // eax
  int v42; // edx
  int v43; // eax
  int v44; // eax
  int v45; // ecx
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  char v48; // cl
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  int EnterpriseContext; // eax
  int v52; // edx
  int v53; // edx
  int v54; // edx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // edx
  int v58; // edx
  int v59; // r9d
  int v60; // edx
  __int64 v61; // rdx
  unsigned __int16 v62; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+24h] [rbp-DCh]
  __int64 v64; // [rsp+28h] [rbp-D8h]
  __int64 v65; // [rsp+30h] [rbp-D0h]
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v67; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  _OWORD v70[49]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v70, 0, 0x308uLL);
  v9 = *(_QWORD *)(a3 + 560);
  v10 = 0;
  P = 0LL;
  v63 = 0;
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 496) == -104LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(0LL, &P);
    }
    else
    {
      v68 = *(_QWORD *)(v9 + 496) + 104LL;
      v69 = 0LL;
      v67 = 0LL;
      EnterpriseContext = GetEnterpriseContext(&v67, &P);
    }
    if ( !EnterpriseContext )
    {
      if ( P != (PVOID)-16LL )
        *(_QWORD *)&v70[46] = *((_QWORD *)P + 3);
      *((_QWORD *)&v70[46] + 1) = *((_QWORD *)P + 1);
    }
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    if ( *(_DWORD *)(a4 + 4) )
      LODWORD(v70[18]) = -1;
    else
      LODWORD(v70[18]) = 5152;
  }
  else if ( *(_DWORD *)a4 <= 1u || !LODWORD(v70[18]) )
  {
    return;
  }
  v11 = 1;
  if ( a1 == 13 )
  {
LABEL_110:
    v12 = 1;
  }
  else
  {
    if ( a1 != 44 && a1 != 46 )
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
          v12 = 0;
          goto LABEL_8;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_110;
        case 0x24u:
        case 0x28u:
        case 0x2Au:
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
          v12 = 2;
          goto LABEL_8;
        default:
          __fastfail(0x25u);
      }
    }
    v12 = 2;
  }
LABEL_8:
  v13 = 3;
  if ( a1 == 13 )
  {
LABEL_111:
    v11 = 2;
  }
  else
  {
    if ( a1 != 44 && a1 != 46 )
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
          goto LABEL_111;
        case 0x10u:
        case 0x12u:
        case 0x1Cu:
        case 0x1Eu:
          v11 = 3;
          goto LABEL_11;
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x3Eu:
        case 0x3Fu:
        case 0x44u:
        case 0x45u:
          v11 = -1;
          goto LABEL_11;
        case 0x30u:
        case 0x32u:
        case 0x36u:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
          break;
        case 0x34u:
          v11 = 6;
          goto LABEL_11;
        default:
          __fastfail(0x25u);
      }
    }
    v11 = 6;
  }
LABEL_11:
  v14 = 5;
  if ( a1 == 13 )
  {
LABEL_112:
    v15 = 0;
  }
  else
  {
    if ( a1 != 44 && a1 != 46 )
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
          v15 = -1;
          goto LABEL_14;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_112;
        case 0x24u:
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
          v15 = 5;
          goto LABEL_14;
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v15 = 2;
          goto LABEL_14;
        default:
          __fastfail(0x25u);
      }
    }
    v15 = 5;
  }
LABEL_14:
  if ( a1 != 13 && a1 != 44 && a1 != 46 )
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
        v14 = -1;
        goto LABEL_17;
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
        v14 = 4;
        goto LABEL_17;
      case 0x14u:
      case 0x16u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        v14 = 3;
        goto LABEL_17;
      case 0x1Cu:
      case 0x1Eu:
        goto LABEL_17;
      case 0x46u:
      case 0x47u:
        v14 = 2;
        goto LABEL_17;
      case 0x54u:
      case 0x58u:
        v14 = 0;
        goto LABEL_17;
      default:
        __fastfail(0x25u);
    }
  }
  v14 = 4;
LABEL_17:
  v16 = 7;
  v62 = 7;
  if ( a1 == 13 )
  {
LABEL_113:
    v13 = 5;
  }
  else
  {
    if ( a1 != 44 && a1 != 46 )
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
          v13 = -1;
          goto LABEL_20;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
          goto LABEL_113;
        case 0x14u:
        case 0x16u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v13 = 4;
          goto LABEL_20;
        case 0x1Cu:
        case 0x1Eu:
          v13 = 6;
          goto LABEL_20;
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x40u:
          break;
        case 0x41u:
          v13 = 7;
          goto LABEL_20;
        case 0x42u:
        case 0x43u:
          v13 = 8;
          goto LABEL_20;
        case 0x46u:
        case 0x47u:
          goto LABEL_20;
        case 0x55u:
        case 0x59u:
          v13 = 0;
          goto LABEL_20;
        default:
          __fastfail(0x25u);
      }
    }
    v13 = 7;
  }
LABEL_20:
  if ( a1 == 13 )
  {
LABEL_114:
    v16 = 9;
  }
  else if ( a1 == 44 || a1 == 46 )
  {
    v16 = 11;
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
        v16 = 6;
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
        goto LABEL_114;
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x20u:
      case 0x22u:
        v16 = 10;
        break;
      case 0x1Cu:
      case 0x1Eu:
        v16 = 18;
        break;
      case 0x24u:
      case 0x26u:
      case 0x46u:
      case 0x47u:
        v16 = 8;
        break;
      case 0x30u:
      case 0x32u:
      case 0x4Au:
      case 0x4Bu:
        v16 = 12;
        break;
      case 0x34u:
      case 0x36u:
      case 0x4Cu:
      case 0x4Du:
        v16 = 15;
        break;
      case 0x3Eu:
      case 0x3Fu:
        break;
      default:
        v16 = -1;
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
        v62 = 7;
        break;
      default:
        goto LABEL_24;
    }
  }
  else
  {
LABEL_24:
    v62 = -1;
  }
  if ( v15 == 0xFFFF )
  {
    if ( a1 == 32 )
    {
      LODWORD(v70[17]) = 1;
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
          LODWORD(v70[17]) = 6;
          break;
        case 0x22u:
          LODWORD(v70[17]) = 58;
          break;
        default:
          goto LABEL_216;
      }
    }
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 8) + 16LL * v15;
    v18 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 == 1 )
    {
      LODWORD(v70[17]) = *(unsigned __int8 *)(v17 + 8);
    }
    else if ( v18 )
    {
      v52 = v18 - 2;
      if ( v52 )
      {
        if ( v52 == 1 )
          LODWORD(v70[17]) = *(_DWORD *)(v17 + 8);
        else
          *(_QWORD *)&v70[17] = *(_QWORD *)(v17 + 8);
      }
      else
      {
        LODWORD(v70[17]) = *(unsigned __int16 *)(v17 + 8);
      }
    }
    else
    {
LABEL_216:
      LODWORD(v70[17]) = 0;
    }
  }
  if ( v14 == 0xFFFF )
    goto LABEL_158;
  v19 = *(_QWORD *)(a2 + 8) + 16LL * v14;
  v20 = *(_DWORD *)v19;
  if ( *(_DWORD *)v19 != 2 )
  {
    if ( v20 )
    {
      v53 = v20 - 1;
      if ( v53 )
      {
        if ( v53 != 2 )
        {
          v65 = *(_QWORD *)(v19 + 8);
          goto LABEL_32;
        }
        v21 = *(_DWORD *)(v19 + 8);
      }
      else
      {
        LOWORD(v21) = *(unsigned __int8 *)(v19 + 8);
      }
      goto LABEL_31;
    }
LABEL_158:
    LOWORD(v65) = 0;
    goto LABEL_32;
  }
  LOWORD(v21) = *(_WORD *)(v19 + 8);
LABEL_31:
  LOWORD(v65) = v21;
LABEL_32:
  if ( v13 == 0xFFFF )
    goto LABEL_159;
  v22 = *(_QWORD *)(a2 + 8) + 16LL * v13;
  v23 = *(_DWORD *)v22;
  if ( *(_DWORD *)v22 == 2 )
  {
    LOWORD(v24) = *(_WORD *)(v22 + 8);
LABEL_35:
    LOWORD(v64) = v24;
    goto LABEL_36;
  }
  if ( !v23 )
  {
LABEL_159:
    LOWORD(v64) = 0;
  }
  else
  {
    v54 = v23 - 1;
    if ( !v54 )
    {
      LOWORD(v24) = *(unsigned __int8 *)(v22 + 8);
      goto LABEL_35;
    }
    if ( v54 == 2 )
    {
      v24 = *(_DWORD *)(v22 + 8);
      goto LABEL_35;
    }
    v64 = *(_QWORD *)(v22 + 8);
  }
LABEL_36:
  v67 = 0u;
  v25 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v12);
  v26 = *v25;
  if ( *v25 == 3 )
  {
    WORD4(v70[0]) = 2;
    WORD5(v70[0]) = __ROR2__(v65, 8);
    HIDWORD(v70[0]) = _byteswap_ulong(v25[2]);
  }
  else if ( v26 )
  {
    if ( v26 == 11 )
    {
      WORD4(v70[0]) = 23;
      v49 = *(_OWORD *)*((_QWORD *)v25 + 1);
      WORD5(v70[0]) = __ROR2__(v65, 8);
      v70[1] = v49;
    }
    else
    {
      WORD4(v70[0]) = 33;
      v55 = *((_QWORD *)v25 + 1);
      *(_DWORD *)((char *)v70 + 10) = *(_DWORD *)v55;
      HIWORD(v70[0]) = *(_WORD *)(v55 + 4);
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
        WORD4(v70[0]) = 2;
        break;
      default:
        WORD4(v70[0]) = 23;
        break;
    }
  }
  v27 = 0;
  v67 = 0u;
  if ( v11 == 0xFFFF )
  {
    v28 = &v67;
  }
  else
  {
    v28 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v11);
    v27 = *(_DWORD *)v28;
  }
  if ( v27 == 3 )
  {
    WORD4(v70[8]) = 2;
    WORD5(v70[8]) = __ROR2__(v64, 8);
    HIDWORD(v70[8]) = _byteswap_ulong(*((_DWORD *)v28 + 2));
  }
  else if ( v27 )
  {
    if ( v27 == 11 )
    {
      WORD4(v70[8]) = 23;
      v50 = *(_OWORD *)*((_QWORD *)v28 + 1);
      WORD5(v70[8]) = __ROR2__(v64, 8);
      v70[9] = v50;
    }
    else
    {
      WORD4(v70[8]) = 33;
      v56 = *((_QWORD *)v28 + 1);
      *(_DWORD *)((char *)&v70[8] + 10) = *(_DWORD *)v56;
      HIWORD(v70[8]) = *(_WORD *)(v56 + 4);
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
        WORD4(v70[8]) = 2;
        break;
      default:
        WORD4(v70[8]) = 23;
        break;
    }
  }
  if ( v16 != 0xFFFF )
  {
    v29 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v16);
    v30 = *v29;
    if ( *v29 == 3 )
    {
      LODWORD(v31) = v29[2];
LABEL_45:
      v63 = v31;
      goto LABEL_46;
    }
    if ( v30 )
    {
      v57 = v30 - 1;
      if ( v57 )
      {
        if ( v57 == 1 )
          LOWORD(v31) = *((_WORD *)v29 + 4);
        else
          v31 = *((_QWORD *)v29 + 1);
      }
      else
      {
        LOBYTE(v31) = *((_BYTE *)v29 + 8);
      }
      goto LABEL_45;
    }
    v63 = 0;
  }
LABEL_46:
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
      *((_QWORD *)&v70[18] + 1) = 0LL;
      *(_QWORD *)&v70[19] = 0LL;
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v70[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
    }
    if ( a1 >= 0x24u && (a1 < 0x38u || (unsigned int)a1 - 62 <= 7) )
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
      v32 = *(_QWORD *)(a2 + 8);
      *((_QWORD *)&v70[19] + 1) = 0LL;
      *((_QWORD *)&v70[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v32 + 24) + 8LL) + 8LL);
    }
  }
  if ( a1 < 0x2Cu || a1 != 44 && a1 != 46 && a1 != 48 && a1 != 50 )
  {
    *(_QWORD *)&v70[24] = 0LL;
    DWORD2(v70[24]) = 0;
    if ( a1 != 13 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
          goto LABEL_107;
        case 4u:
          HIDWORD(v70[24]) = 14593;
          goto LABEL_74;
        default:
          __fastfail(0x25u);
      }
    }
    goto LABEL_107;
  }
  if ( a1 == 44 || a1 == 46 )
    v33 = 464LL;
  else
    v33 = 448LL;
  v34 = *(_QWORD *)(a2 + 8);
  v35 = *(_DWORD *)(v33 + v34);
  v36 = v33 + v34;
  if ( v35 == 3 )
  {
    v37 = *(_DWORD *)(v36 + 8);
  }
  else
  {
    if ( !v35 )
    {
      LODWORD(v70[24]) = 0;
      goto LABEL_61;
    }
    v58 = v35 - 1;
    if ( v58 )
    {
      if ( v58 != 1 )
      {
        *(_QWORD *)&v70[24] = *(_QWORD *)(v36 + 8);
        goto LABEL_61;
      }
      v37 = *(unsigned __int16 *)(v36 + 8);
    }
    else
    {
      v37 = *(unsigned __int8 *)(v36 + 8);
    }
  }
  LODWORD(v70[24]) = v37;
LABEL_61:
  v38 = 432LL;
  if ( a1 == 44 || a1 == 46 )
    v39 = 432LL;
  else
    v39 = 416LL;
  v40 = *(_DWORD *)(v39 + v34);
  if ( v40 == 3 )
  {
    v41 = *(_DWORD *)(v39 + v34 + 8);
  }
  else
  {
    if ( !v40 )
    {
      DWORD1(v70[24]) = 0;
      goto LABEL_66;
    }
    v59 = v40 - 1;
    if ( v59 )
    {
      if ( v59 != 1 )
      {
        *(_QWORD *)((char *)&v70[24] + 4) = *(_QWORD *)(v39 + v34 + 8);
        goto LABEL_66;
      }
      v41 = *(unsigned __int16 *)(v39 + v34 + 8);
    }
    else
    {
      v41 = *(unsigned __int8 *)(v39 + v34 + 8);
    }
  }
  DWORD1(v70[24]) = v41;
LABEL_66:
  if ( a1 == 44 || a1 == 46 )
    v38 = 448LL;
  v42 = *(_DWORD *)(v38 + v34);
  if ( v42 == 3 )
  {
    v43 = *(_DWORD *)(v38 + v34 + 8);
LABEL_70:
    DWORD2(v70[24]) = v43;
    goto LABEL_71;
  }
  if ( v42 )
  {
    v60 = v42 - 1;
    if ( !v60 )
    {
      v43 = *(unsigned __int8 *)(v38 + v34 + 8);
      goto LABEL_70;
    }
    if ( v60 == 1 )
    {
      v43 = *(unsigned __int16 *)(v38 + v34 + 8);
      goto LABEL_70;
    }
    *((_QWORD *)&v70[24] + 1) = *(_QWORD *)(v38 + v34 + 8);
  }
  else
  {
    DWORD2(v70[24]) = 0;
  }
LABEL_71:
  v44 = *(_DWORD *)(a3 + 140);
  if ( v44 != 1 )
  {
    if ( !v44 )
      HIDWORD(v70[24]) = 14593;
    goto LABEL_74;
  }
LABEL_107:
  HIDWORD(v70[24]) = 14592;
LABEL_74:
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(35LL, a2, &v70[47]);
  DWORD1(v70[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v70[17] + 1) = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  WORD4(v70[21]) = 16;
  *(_QWORD *)&v70[23] = a5;
  *((_QWORD *)&v70[16] + 1) = a1;
  LODWORD(v70[0]) = 1;
  if ( (v63 & 1) != 0 )
    LODWORD(v70[25]) = 1;
  if ( v62 != 0xFFFF )
  {
    v61 = *(_QWORD *)(a2 + 8) + 16LL * v62;
    *(_QWORD *)&v70[43] = *(_QWORD *)(*(_QWORD *)(v61 + 8) + 8LL);
    WORD4(v70[42]) = **(_WORD **)(v61 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v70[22] = *(_QWORD *)(a3 + 64);
  v45 = *(_DWORD *)(a3 + 224);
  if ( (v45 & 4) != 0 )
    DWORD2(v70[43]) = *(_DWORD *)(a3 + 240);
  if ( (v45 & 0x20) != 0 )
    HIDWORD(v70[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v70[18]) == 5152 )
    KfdAuditEvent(v70);
  DWORD2(v70[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    switch ( a1 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
        if ( a1 != 13 && a1 != 44 && a1 != 46 )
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
              v46 = 2;
              goto LABEL_93;
            case 4u:
            case 6u:
            case 0x14u:
            case 0x16u:
              v46 = 1;
              goto LABEL_93;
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
              goto LABEL_98;
            case 0xCu:
            case 0xEu:
            case 0xFu:
            case 0x18u:
            case 0x1Au:
            case 0x24u:
            case 0x26u:
            case 0x28u:
            case 0x2Au:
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
              v46 = 4;
              goto LABEL_93;
            default:
              __fastfail(0x25u);
          }
        }
        v46 = 3;
LABEL_93:
        v47 = *(_QWORD *)(a2 + 8) + 16LL * v46;
        v48 = *(_BYTE *)(v47 + 8);
        if ( v48 == 3 )
        {
          v10 = 1;
          DWORD2(v70[22]) = 1;
          v48 = *(_BYTE *)(v47 + 8);
        }
        if ( v48 == 4 )
          v10 = 2;
        DWORD2(v70[22]) = v10;
        break;
      case 4u:
        break;
      default:
        __fastfail(0x25u);
    }
  }
LABEL_98:
  switch ( a1 )
  {
    case '0':
    case '2':
      *((_QWORD *)&v70[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case ',':
      *((_QWORD *)&v70[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
    case '.':
      *((_QWORD *)&v70[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  LOBYTE(v70[44]) = 1;
  KfdDiagnoseEvent(v70);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
