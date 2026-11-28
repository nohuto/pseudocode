/*
 * XREFs of IndicateDropAudit @ 0x1C00288E0
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C00295EC (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C002C6A4 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C00881E8 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C012BBA0 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012EA28 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  int v5; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r14d
  __int64 result; // rax
  int v13; // eax
  int v14; // r13d
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // bx
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // di
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r8
  _DWORD *v27; // rdx
  int v28; // eax
  unsigned __int16 v29; // r10
  __int64 v30; // rcx
  __int128 v31; // xmm0
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int128 *v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  __int128 v37; // xmm0
  unsigned int v38; // esi
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // r9
  int v46; // ecx
  __int64 v47; // rdx
  int v48; // ecx
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // eax
  unsigned int *v59; // r8
  __int64 v60; // rdi
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r15
  __int64 v65; // rdx
  int v66; // ecx
  __int64 v67; // rax
  char v68; // cl
  __int64 v69; // rcx
  unsigned __int16 v70; // ax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+38h] [rbp-C8h]
  __int64 v80; // [rsp+40h] [rbp-C0h]
  __int128 v82; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v83[51]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a1;
  memset(v83, 0, sizeof(v83));
  v11 = 0;
  LOBYTE(v80) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v83[47] = *(_QWORD *)(a3 + 608);
  *((_QWORD *)&v83[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v83[49]) = *(_BYTE *)(a3 + 592);
  WORD4(v83[50]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v83[50] = *(_QWORD *)(a3 + 624);
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v9, v8, v10) )
    v83[46] = *(_OWORD *)(a3 + 640);
  result = *a4;
  if ( (int)result < 0 )
    goto LABEL_11;
  if ( (int)result <= 1 )
    return result;
  if ( (_DWORD)result == 2 )
  {
    v13 = 5152;
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
      v13 = -1;
    LODWORD(v83[18]) = v13;
  }
  else
  {
LABEL_11:
    if ( !LODWORD(v83[18]) )
      return result;
  }
  v14 = (__int16)v5;
  v15 = 2;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 20:
    case 22:
    case 32:
    case 34:
    case 70:
    case 71:
    case 74:
    case 75:
    case 76:
    case 77:
    case 82:
    case 86:
      v16 = 0;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 28:
    case 30:
      v16 = 1;
      break;
    case 36:
    case 40:
    case 42:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v16 = 2;
      break;
    case 38:
      v16 = 2;
      break;
    default:
      __fastfail(0x25u);
  }
  v17 = 3;
  v18 = 6;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
    case 70:
    case 71:
    case 74:
    case 75:
    case 76:
    case 77:
      v19 = 1;
      break;
    case 4:
    case 6:
    case 12:
    case 13:
    case 14:
    case 15:
    case 20:
    case 22:
    case 24:
    case 26:
      v19 = 2;
      break;
    case 16:
    case 18:
    case 28:
    case 30:
      v19 = 3;
      break;
    case 36:
    case 38:
    case 40:
    case 42:
    case 62:
    case 63:
    case 68:
    case 69:
      v19 = -1;
      break;
    case 44:
      v19 = 6;
      break;
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 64:
    case 65:
    case 66:
    case 67:
      v19 = 6;
      break;
    default:
      __fastfail(0x25u);
  }
  v20 = 5;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 20:
    case 22:
    case 32:
    case 34:
    case 40:
    case 42:
    case 70:
    case 71:
      v21 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 28:
    case 30:
      v21 = 0;
      break;
    case 36:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v21 = 5;
      break;
    case 38:
      v21 = 5;
      break;
    case 74:
    case 75:
    case 76:
    case 77:
      v21 = 2;
      break;
    default:
      __fastfail(0x25u);
  }
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
      v15 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 36:
    case 40:
    case 42:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v15 = 4;
      break;
    case 20:
    case 22:
    case 74:
    case 75:
    case 76:
    case 77:
      v15 = 3;
      break;
    case 28:
    case 30:
      v15 = 5;
      break;
    case 38:
      v15 = 4;
      break;
    case 70:
    case 71:
      break;
    case 84:
    case 88:
      v15 = 0;
      break;
    default:
      __fastfail(0x25u);
  }
  v22 = 7;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
    case 36:
    case 38:
    case 40:
    case 42:
    case 62:
    case 63:
    case 68:
    case 69:
      v20 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
      break;
    case 20:
    case 22:
    case 74:
    case 75:
    case 76:
    case 77:
      v20 = 4;
      break;
    case 28:
    case 30:
      v20 = 6;
      break;
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 64:
      v20 = 7;
      break;
    case 65:
      v20 = 7;
      break;
    case 66:
    case 67:
      v20 = 8;
      break;
    case 70:
    case 71:
      v20 = 3;
      break;
    case 85:
    case 89:
      v20 = 0;
      break;
    default:
      __fastfail(0x25u);
  }
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 20:
    case 22:
    case 40:
    case 42:
    case 68:
    case 69:
      break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 64:
    case 65:
    case 66:
    case 67:
      v18 = 9;
      break;
    case 16:
    case 18:
    case 24:
    case 26:
    case 32:
    case 34:
      v18 = 10;
      break;
    case 28:
    case 30:
      v18 = 18;
      break;
    case 36:
    case 38:
    case 70:
    case 71:
      v18 = 8;
      break;
    case 44:
    case 46:
      v18 = 11;
      break;
    case 48:
    case 50:
    case 74:
    case 75:
      v18 = 12;
      break;
    case 52:
    case 54:
    case 76:
    case 77:
      v18 = 15;
      break;
    case 62:
    case 63:
      v18 = 7;
      break;
    default:
      v18 = -1;
      break;
  }
  switch ( (__int16)v5 )
  {
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      break;
    default:
      v22 = -1;
      break;
  }
  if ( v21 == 0xFFFF )
  {
    switch ( v5 )
    {
      case 20:
      case 22:
      case 40:
      case 42:
      case 70:
      case 71:
        v23 = a2;
        LODWORD(v83[17]) = 6;
        break;
      case 32:
        v23 = a2;
        LODWORD(v83[17]) = 1;
        break;
      case 34:
        v23 = a2;
        LODWORD(v83[17]) = 58;
        break;
      default:
        v23 = a2;
        goto LABEL_72;
    }
  }
  else
  {
    v23 = a2;
    v24 = *(_QWORD *)(a2 + 8) + 16LL * v21;
    if ( *(_DWORD *)v24 )
    {
      switch ( *(_DWORD *)v24 )
      {
        case 1:
          LODWORD(v83[17]) = *(unsigned __int8 *)(v24 + 8);
          break;
        case 2:
          LODWORD(v83[17]) = *(unsigned __int16 *)(v24 + 8);
          break;
        case 3:
          LODWORD(v83[17]) = *(_DWORD *)(v24 + 8);
          break;
        default:
          *(_QWORD *)&v83[17] = *(_QWORD *)(v24 + 8);
          break;
      }
    }
    else
    {
LABEL_72:
      LODWORD(v83[17]) = 0;
    }
  }
  if ( v15 == 0xFFFF || (v25 = *(_QWORD *)(v23 + 8) + 16LL * v15, !*(_DWORD *)v25) )
  {
    LOWORD(v78) = 0;
  }
  else
  {
    switch ( *(_DWORD *)v25 )
    {
      case 1:
        LOWORD(v78) = *(unsigned __int8 *)(v25 + 8);
        break;
      case 2:
        LOWORD(v78) = *(_WORD *)(v25 + 8);
        break;
      case 3:
        LODWORD(v78) = *(_DWORD *)(v25 + 8);
        break;
      default:
        v78 = *(_QWORD *)(v25 + 8);
        break;
    }
  }
  if ( v20 == 0xFFFF || (v26 = *(_QWORD *)(v23 + 8) + 16LL * v20, !*(_DWORD *)v26) )
  {
    LOWORD(v79) = 0;
  }
  else
  {
    switch ( *(_DWORD *)v26 )
    {
      case 1:
        LOWORD(v79) = *(unsigned __int8 *)(v26 + 8);
        break;
      case 2:
        LOWORD(v79) = *(_WORD *)(v26 + 8);
        break;
      case 3:
        LODWORD(v79) = *(_DWORD *)(v26 + 8);
        break;
      default:
        v79 = *(_QWORD *)(v26 + 8);
        break;
    }
  }
  v82 = 0LL;
  v27 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v16);
  v28 = *v27;
  if ( *v27 )
  {
    v29 = a1;
    if ( v28 == 3 )
    {
      WORD5(v83[0]) = __ROR2__(v78, 8);
      WORD4(v83[0]) = 2;
      HIDWORD(v83[0]) = _byteswap_ulong(v27[2]);
    }
    else if ( v28 == 11 )
    {
      WORD4(v83[0]) = 23;
      v31 = *(_OWORD *)*((_QWORD *)v27 + 1);
      WORD5(v83[0]) = __ROR2__(v78, 8);
      v83[1] = v31;
    }
    else
    {
      WORD4(v83[0]) = 33;
      v30 = *((_QWORD *)v27 + 1);
      *(_DWORD *)((char *)v83 + 10) = *(_DWORD *)v30;
      HIWORD(v83[0]) = *(_WORD *)(v30 + 4);
    }
  }
  else
  {
    v29 = a1;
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
        WORD4(v83[0]) = 2;
        break;
      default:
        WORD4(v83[0]) = 23;
        break;
    }
  }
  v82 = 0LL;
  if ( v19 == 0xFFFF )
  {
    v33 = a2;
    v34 = &v82;
    v35 = 0;
  }
  else
  {
    v32 = v19;
    v33 = a2;
    v34 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16 * v32);
    v35 = *(_DWORD *)v34;
  }
  if ( v35 )
  {
    if ( v35 == 3 )
    {
      WORD5(v83[8]) = __ROR2__(v79, 8);
      WORD4(v83[8]) = 2;
      HIDWORD(v83[8]) = _byteswap_ulong(*((_DWORD *)v34 + 2));
    }
    else if ( v35 == 11 )
    {
      WORD4(v83[8]) = 23;
      v37 = *(_OWORD *)*((_QWORD *)v34 + 1);
      WORD5(v83[8]) = __ROR2__(v79, 8);
      v83[9] = v37;
    }
    else
    {
      WORD4(v83[8]) = 33;
      v36 = *((_QWORD *)v34 + 1);
      *(_DWORD *)((char *)&v83[8] + 10) = *(_DWORD *)v36;
      HIWORD(v83[8]) = *(_WORD *)(v36 + 4);
    }
  }
  else
  {
    switch ( v29 )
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
        WORD4(v83[8]) = 2;
        break;
      default:
        WORD4(v83[8]) = 23;
        break;
    }
  }
  v38 = v29;
  if ( ((v29 - 44) & 0xFFFFFFF9) == 0 )
  {
    if ( v29 == 44 || (v39 = 632LL, v29 == 46) )
      v39 = 600LL;
    *(_QWORD *)((char *)&v83[49] + 1) = **(_QWORD **)(v39 + *(_QWORD *)(v33 + 8));
  }
  if ( v18 != 0xFFFF )
  {
    v40 = *(_QWORD *)(v33 + 8) + 16LL * v18;
    if ( *(_DWORD *)v40 )
    {
      switch ( *(_DWORD *)v40 )
      {
        case 1:
          LOBYTE(v41) = *(_BYTE *)(v40 + 8);
          break;
        case 2:
          LOWORD(v41) = *(_WORD *)(v40 + 8);
          break;
        case 3:
          v41 = *(_DWORD *)(v40 + 8);
          break;
        default:
          v80 = *(_QWORD *)(v40 + 8);
          goto LABEL_129;
      }
      LOBYTE(v80) = v41;
    }
  }
LABEL_129:
  if ( v29 >= 0x24u )
  {
    if ( v29 <= 0x37u || (unsigned int)v29 - 62 <= 7 )
    {
      switch ( v14 )
      {
        case '$':
        case '&':
        case '(':
        case '*':
        case ',':
        case '.':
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
          v42 = *(_QWORD *)(v33 + 8);
          *(_OWORD *)((char *)&v83[18] + 8) = 0LL;
          RtlInitUnicodeString((PUNICODE_STRING)((char *)&v83[18] + 8), *(PCWSTR *)(*(_QWORD *)(v42 + 8) + 8LL));
          v29 = a1;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    if ( v38 <= 0x37 || v38 - 62 <= 7 )
    {
      switch ( v14 )
      {
        case '$':
        case '%':
        case '&':
        case '\'':
        case '(':
        case ')':
        case '*':
        case '+':
        case ',':
        case '-':
        case '.':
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
          v43 = *(_QWORD *)(v33 + 8);
          *((_QWORD *)&v83[19] + 1) = 0LL;
          *((_QWORD *)&v83[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v43 + 24) + 8LL) + 8LL);
          break;
        default:
          __fastfail(0x25u);
      }
    }
  }
  if ( ((v38 - 44) & 0xFFFFFFF9) != 0 )
  {
    *(_QWORD *)&v83[24] = 0LL;
    DWORD2(v83[24]) = 0;
    switch ( v29 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
        HIDWORD(v83[24]) = 14592;
        goto LABEL_183;
      case 4u:
        goto LABEL_180;
      default:
        __fastfail(0x25u);
    }
  }
  if ( v29 == 44 || (v44 = 448LL, v29 == 46) )
    v44 = 464LL;
  v45 = *(_QWORD *)(v33 + 8);
  v46 = *(_DWORD *)(v44 + v45);
  v47 = v44 + v45;
  if ( v46 )
  {
    v48 = v46 - 1;
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( v49 )
      {
        if ( v49 == 1 )
          LODWORD(v83[24]) = *(_DWORD *)(v47 + 8);
        else
          *(_QWORD *)&v83[24] = *(_QWORD *)(v47 + 8);
      }
      else
      {
        LODWORD(v83[24]) = *(unsigned __int16 *)(v47 + 8);
      }
    }
    else
    {
      LODWORD(v83[24]) = *(unsigned __int8 *)(v47 + 8);
    }
  }
  else
  {
    LODWORD(v83[24]) = 0;
  }
  v50 = 432LL;
  if ( v29 == 44 || (v51 = 416LL, v29 == 46) )
    v51 = 432LL;
  v52 = *(_DWORD *)(v51 + v45);
  if ( v52 )
  {
    v53 = v52 - 1;
    if ( v53 )
    {
      v54 = v53 - 1;
      if ( v54 )
      {
        if ( v54 == 1 )
          DWORD1(v83[24]) = *(_DWORD *)(v51 + v45 + 8);
        else
          *(_QWORD *)((char *)&v83[24] + 4) = *(_QWORD *)(v51 + v45 + 8);
      }
      else
      {
        DWORD1(v83[24]) = *(unsigned __int16 *)(v51 + v45 + 8);
      }
    }
    else
    {
      DWORD1(v83[24]) = *(unsigned __int8 *)(v51 + v45 + 8);
    }
  }
  else
  {
    DWORD1(v83[24]) = 0;
  }
  if ( v29 == 44 || v29 == 46 )
    v50 = 448LL;
  v55 = *(_DWORD *)(v50 + v45);
  if ( v55 )
  {
    v56 = v55 - 1;
    if ( v56 )
    {
      v57 = v56 - 1;
      if ( v57 )
      {
        if ( v57 == 1 )
          DWORD2(v83[24]) = *(_DWORD *)(v50 + v45 + 8);
        else
          *((_QWORD *)&v83[24] + 1) = *(_QWORD *)(v50 + v45 + 8);
      }
      else
      {
        DWORD2(v83[24]) = *(unsigned __int16 *)(v50 + v45 + 8);
      }
    }
    else
    {
      DWORD2(v83[24]) = *(unsigned __int8 *)(v50 + v45 + 8);
    }
  }
  else
  {
    DWORD2(v83[24]) = 0;
  }
  v58 = *(_DWORD *)(a3 + 140);
  if ( v58 == 1 )
  {
    HIDWORD(v83[24]) = 14592;
  }
  else if ( !v58 )
  {
LABEL_180:
    HIDWORD(v83[24]) = 14593;
  }
LABEL_183:
  if ( ((v38 - 48) & 0xFFFFFFFD) == 0 && *(_DWORD *)(*(_QWORD *)(v33 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, v33, (_UNICODE_STRING *)&v83[48]);
    v29 = a1;
  }
  v59 = a4;
  DWORD1(v83[21]) = *(_DWORD *)(a3 + 280);
  v60 = v29;
  *((_QWORD *)&v83[16] + 1) = v29;
  v61 = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
  LODWORD(v83[0]) = 1;
  *((_QWORD *)&v83[17] + 1) = v61;
  WORD4(v83[21]) = 16;
  *(_QWORD *)&v83[23] = a5;
  v62 = v83[25];
  if ( (v80 & 1) != 0 )
    v62 = 1;
  LODWORD(v83[25]) = v62;
  if ( v22 == 0xFFFF )
  {
    v64 = a2;
  }
  else
  {
    v63 = v22;
    v64 = a2;
    v65 = *(_QWORD *)(a2 + 8) + 16 * v63;
    *(_QWORD *)&v83[43] = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 8LL);
    WORD4(v83[42]) = **(_WORD **)(v65 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v83[22] = *(_QWORD *)(a3 + 64);
  v66 = *(_DWORD *)(a3 + 224);
  if ( (v66 & 4) != 0 )
    DWORD2(v83[43]) = *(_DWORD *)(a3 + 240);
  if ( (v66 & 0x20) != 0 )
    HIDWORD(v83[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v83[18]) == 5152 )
  {
    KfdAuditEvent(v83);
    v29 = a1;
    v59 = a4;
  }
  DWORD2(v83[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    switch ( v60 )
    {
      case 0LL:
      case 1LL:
      case 2LL:
      case 3LL:
        switch ( v14 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 16:
          case 18:
          case 32:
          case 34:
            v17 = 2;
            goto LABEL_206;
          case 4:
          case 6:
          case 20:
          case 22:
            v17 = 1;
            goto LABEL_206;
          case 8:
          case 9:
          case 10:
          case 11:
          case 70:
          case 71:
          case 72:
          case 73:
          case 74:
          case 75:
          case 76:
          case 77:
            goto LABEL_213;
          case 12:
          case 13:
          case 14:
          case 15:
          case 24:
          case 26:
          case 36:
          case 38:
          case 40:
          case 42:
          case 44:
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 62:
          case 63:
          case 64:
          case 65:
          case 66:
          case 67:
          case 68:
          case 69:
            goto LABEL_206;
          case 28:
          case 30:
            v17 = 4;
LABEL_206:
            v67 = *(_QWORD *)(v64 + 8) + 16LL * v17;
            v68 = *(_BYTE *)(v67 + 8);
            if ( v68 == 3 )
            {
              DWORD2(v83[22]) = 1;
              v11 = 1;
              v68 = *(_BYTE *)(v67 + 8);
            }
            if ( v68 == 4 )
              v11 = 2;
            if ( v59[1] == 4 )
              v11 = 32;
            DWORD2(v83[22]) = v11;
            break;
          default:
            __fastfail(0x25u);
        }
        return result;
      case 4LL:
        break;
      default:
        __fastfail(0x25u);
    }
  }
LABEL_213:
  switch ( v29 )
  {
    case '0':
      v69 = *(_QWORD *)(*(_QWORD *)(v64 + 8) + 536LL);
      break;
    case '2':
      v69 = *(_QWORD *)(*(_QWORD *)(v64 + 8) + 536LL);
      break;
    case ',':
    case '.':
      v69 = *(_QWORD *)(*(_QWORD *)(v64 + 8) + 520LL);
      break;
    default:
      goto LABEL_222;
  }
  *((_QWORD *)&v83[44] + 1) = v69;
LABEL_222:
  if ( v38 >= 0x24 && (v38 <= 0x37 || v38 - 62 <= 7) )
  {
    switch ( v14 )
    {
      case '$':
      case '&':
        v70 = 14;
        break;
      case '(':
      case '*':
      case 'B':
      case 'C':
        v70 = 12;
        break;
      case ',':
      case '.':
        v70 = 33;
        break;
      case '0':
      case '2':
        v70 = 34;
        break;
      case '4':
      case '6':
        v70 = 18;
        break;
      case '>':
      case '?':
        v70 = 9;
        break;
      case '@':
      case 'A':
        v70 = 11;
        break;
      case 'D':
      case 'E':
        v70 = 8;
        break;
      default:
        __fastfail(0x25u);
    }
    v71 = *(_QWORD *)(v64 + 8) + 16LL * v70;
    v72 = *(_QWORD *)(v71 + 8);
    if ( *(_DWORD *)v72 )
    {
      *((_QWORD *)&v83[45] + 1) = *(_QWORD *)(v72 + 8) + 8LL;
      *(_QWORD *)&v83[45] = **(unsigned __int8 **)(*(_QWORD *)(v71 + 8) + 8LL);
    }
  }
  LOBYTE(v83[44]) = 1;
  KfdDiagnoseEvent(v83);
  return Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v74, v73, v75);
}
