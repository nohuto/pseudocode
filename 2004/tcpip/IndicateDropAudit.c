/*
 * XREFs of IndicateDropAudit @ 0x1C001CBA0
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0016980 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C001D6A8 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C00204FC (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C00814CC (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C012B0D8 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012DF68 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v6; // r15
  int v9; // r12d
  __int64 result; // rax
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // r10
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // si
  __int64 v17; // rcx
  int v18; // edx
  _DWORD *v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  int v22; // edx
  _DWORD *v23; // rdx
  int v24; // eax
  __int128 *v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rax
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r9
  int v37; // edx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // r8d
  __int64 v43; // rdx
  int v44; // eax
  int v45; // edx
  int v46; // eax
  int v47; // eax
  unsigned int *v48; // rdx
  int v49; // ecx
  unsigned __int16 v50; // ax
  __int64 v51; // rax
  char v52; // cl
  __int64 v53; // rcx
  unsigned __int16 v54; // ax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int128 v57; // xmm0
  __int128 v58; // xmm0
  int v59; // edx
  int v60; // edx
  int v61; // edx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // edx
  int v65; // edx
  int v66; // r8d
  int v67; // edx
  __int64 v68; // rdx
  _WORD *v69; // rax
  unsigned __int16 v70; // [rsp+20h] [rbp-E0h]
  char v71; // [rsp+24h] [rbp-DCh]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int128 v75; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v76[50]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  memset(v76, 0, sizeof(v76));
  v9 = 0;
  v71 = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v76[46] = *(_QWORD *)(a3 + 608);
  *((_QWORD *)&v76[46] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v76[48]) = *(_BYTE *)(a3 + 592);
  WORD4(v76[49]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v76[49] = *(_QWORD *)(a3 + 624);
  result = *a4;
  if ( (_DWORD)result == 2 )
  {
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
      LODWORD(v76[18]) = -1;
    else
      LODWORD(v76[18]) = 5152;
  }
  else if ( (unsigned int)result <= 1 || !LODWORD(v76[18]) )
  {
    return result;
  }
  v11 = 1;
  if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
  {
LABEL_7:
    v12 = 2;
  }
  else
  {
    if ( (__int16)v6 != 13 )
    {
      switch ( (__int16)v6 )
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
          v12 = 0;
          goto LABEL_8;
        case 12:
        case 14:
        case 15:
        case 16:
        case 18:
        case 24:
        case 26:
        case 28:
        case 30:
          break;
        case 36:
        case 40:
        case 42:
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
          goto LABEL_7;
        case 38:
          v12 = 2;
          goto LABEL_8;
        default:
          __fastfail(0x25u);
      }
    }
    v12 = 1;
  }
LABEL_8:
  v13 = 3;
  v14 = -1;
  if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
  {
LABEL_9:
    v11 = 6;
  }
  else
  {
    if ( (__int16)v6 != 13 )
    {
      switch ( (__int16)v6 )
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
          goto LABEL_10;
        case 4:
        case 6:
        case 12:
        case 14:
        case 15:
        case 20:
        case 22:
        case 24:
        case 26:
          break;
        case 16:
        case 18:
        case 28:
        case 30:
          v11 = 3;
          goto LABEL_10;
        case 36:
        case 38:
        case 40:
        case 42:
        case 62:
        case 63:
        case 68:
        case 69:
          v11 = -1;
          goto LABEL_10;
        case 48:
        case 50:
        case 54:
        case 64:
        case 65:
        case 66:
        case 67:
          goto LABEL_9;
        case 52:
          v11 = 6;
          goto LABEL_10;
        default:
          __fastfail(0x25u);
      }
    }
    v11 = 2;
  }
LABEL_10:
  if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
  {
LABEL_11:
    v15 = 5;
  }
  else
  {
    if ( (__int16)v6 != 13 )
    {
      switch ( (__int16)v6 )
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
          v15 = -1;
          goto LABEL_12;
        case 12:
        case 14:
        case 15:
        case 16:
        case 18:
        case 24:
        case 26:
        case 28:
        case 30:
          break;
        case 36:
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
          goto LABEL_11;
        case 38:
          v15 = 5;
          goto LABEL_12;
        case 74:
        case 75:
        case 76:
        case 77:
          v15 = 2;
          goto LABEL_12;
        default:
          __fastfail(0x25u);
      }
    }
    v15 = 0;
  }
LABEL_12:
  if ( (__int16)v6 != 44 && (__int16)v6 != 46 && (__int16)v6 != 13 )
  {
    switch ( (__int16)v6 )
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
        goto LABEL_14;
      case 12:
        break;
      case 14:
      case 15:
      case 16:
      case 18:
      case 24:
      case 26:
      case 36:
      case 38:
      case 40:
      case 42:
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
        v14 = 4;
        goto LABEL_14;
      case 20:
      case 22:
      case 74:
      case 75:
      case 76:
      case 77:
        v14 = 3;
        goto LABEL_14;
      case 28:
      case 30:
        v14 = 5;
        goto LABEL_14;
      case 70:
      case 71:
        v14 = 2;
        goto LABEL_14;
      case 84:
      case 88:
        v14 = 0;
        goto LABEL_14;
      default:
        __fastfail(0x25u);
    }
  }
  v14 = 4;
LABEL_14:
  v70 = 7;
  if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
  {
LABEL_15:
    v13 = 7;
  }
  else
  {
    if ( (__int16)v6 != 13 )
    {
      switch ( (__int16)v6 )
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
          v16 = -1;
          v13 = -1;
          goto LABEL_17;
        case 12:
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
          v13 = 4;
          goto LABEL_16;
        case 28:
        case 30:
          v13 = 6;
          goto LABEL_16;
        case 48:
        case 50:
        case 52:
        case 54:
        case 64:
          goto LABEL_15;
        case 65:
          v13 = 7;
          goto LABEL_16;
        case 66:
        case 67:
          v13 = 8;
          goto LABEL_16;
        case 70:
        case 71:
          goto LABEL_16;
        case 85:
        case 89:
          v13 = 0;
          goto LABEL_16;
        default:
          __fastfail(0x25u);
      }
    }
    v13 = 5;
  }
LABEL_16:
  v16 = -1;
LABEL_17:
  if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
  {
    v16 = 11;
  }
  else if ( (__int16)v6 == 13 )
  {
LABEL_125:
    v16 = 9;
  }
  else
  {
    switch ( (__int16)v6 )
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
        v16 = 6;
        break;
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 14:
      case 15:
      case 64:
      case 65:
      case 66:
      case 67:
        goto LABEL_125;
      case 16:
      case 18:
      case 24:
      case 26:
      case 32:
      case 34:
        v16 = 10;
        break;
      case 28:
      case 30:
        v16 = 18;
        break;
      case 36:
      case 38:
      case 70:
      case 71:
        v16 = 8;
        break;
      case 48:
      case 50:
      case 74:
      case 75:
        v16 = 12;
        break;
      case 52:
      case 54:
      case 76:
      case 77:
        v16 = 15;
        break;
      case 62:
      case 63:
        v16 = 7;
        break;
      default:
        break;
    }
  }
  if ( (__int16)v6 >= 72 )
  {
    switch ( (__int16)v6 )
    {
      case 'H':
        break;
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
        v70 = 7;
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
LABEL_20:
    v70 = -1;
  }
  if ( v15 == 0xFFFF )
  {
    if ( (_DWORD)v6 == 32 )
    {
      LODWORD(v76[17]) = 1;
    }
    else
    {
      switch ( (int)v6 )
      {
        case 20:
        case 22:
        case 40:
        case 42:
        case 70:
        case 71:
          LODWORD(v76[17]) = 6;
          break;
        case 34:
          LODWORD(v76[17]) = 58;
          break;
        default:
          goto LABEL_241;
      }
    }
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 8) + 16LL * v15;
    v18 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 == 1 )
    {
      LODWORD(v76[17]) = *(unsigned __int8 *)(v17 + 8);
    }
    else if ( v18 )
    {
      v59 = v18 - 2;
      if ( v59 )
      {
        if ( v59 == 1 )
          LODWORD(v76[17]) = *(_DWORD *)(v17 + 8);
        else
          *(_QWORD *)&v76[17] = *(_QWORD *)(v17 + 8);
      }
      else
      {
        LODWORD(v76[17]) = *(unsigned __int16 *)(v17 + 8);
      }
    }
    else
    {
LABEL_241:
      LODWORD(v76[17]) = 0;
    }
  }
  if ( v14 == 0xFFFF )
  {
LABEL_193:
    LOWORD(v73) = 0;
    goto LABEL_27;
  }
  v19 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v14);
  v20 = *v19;
  if ( *v19 != 2 )
  {
    if ( v20 )
    {
      v60 = v20 - 1;
      if ( v60 )
      {
        if ( v60 == 2 )
          LODWORD(v73) = v19[2];
        else
          v73 = *((_QWORD *)v19 + 1);
      }
      else
      {
        LOWORD(v73) = *((unsigned __int8 *)v19 + 8);
      }
      goto LABEL_27;
    }
    goto LABEL_193;
  }
  LOWORD(v73) = *((_WORD *)v19 + 4);
LABEL_27:
  if ( v13 == 0xFFFF )
    goto LABEL_194;
  v21 = *(_QWORD *)(a2 + 8) + 16LL * v13;
  v22 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 == 2 )
  {
    LOWORD(v72) = *(_WORD *)(v21 + 8);
    goto LABEL_30;
  }
  if ( !v22 )
  {
LABEL_194:
    LOWORD(v72) = 0;
  }
  else
  {
    v61 = v22 - 1;
    if ( v61 )
    {
      if ( v61 == 2 )
        LODWORD(v72) = *(_DWORD *)(v21 + 8);
      else
        v72 = *(_QWORD *)(v21 + 8);
    }
    else
    {
      LOWORD(v72) = *(unsigned __int8 *)(v21 + 8);
    }
  }
LABEL_30:
  v75 = 0LL;
  v23 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v12);
  v24 = *v23;
  if ( *v23 == 3 )
  {
    WORD5(v76[0]) = __ROR2__(v73, 8);
    WORD4(v76[0]) = 2;
    HIDWORD(v76[0]) = _byteswap_ulong(v23[2]);
  }
  else if ( v24 )
  {
    if ( v24 == 11 )
    {
      WORD4(v76[0]) = 23;
      v57 = *(_OWORD *)*((_QWORD *)v23 + 1);
      WORD5(v76[0]) = __ROR2__(v73, 8);
      v76[1] = v57;
    }
    else
    {
      WORD4(v76[0]) = 33;
      v62 = *((_QWORD *)v23 + 1);
      *(_DWORD *)((char *)v76 + 10) = *(_DWORD *)v62;
      HIWORD(v76[0]) = *(_WORD *)(v62 + 4);
    }
  }
  else
  {
    switch ( (int)v6 )
    {
      case 0:
      case 4:
      case 8:
      case 12:
      case 16:
      case 20:
      case 24:
      case 28:
      case 32:
      case 36:
      case 40:
      case 44:
      case 48:
      case 52:
      case 62:
      case 64:
      case 66:
      case 68:
      case 70:
        WORD4(v76[0]) = 2;
        break;
      default:
        WORD4(v76[0]) = 23;
        break;
    }
  }
  v75 = 0LL;
  if ( v11 == 0xFFFF )
  {
    v25 = &v75;
    v26 = 0;
  }
  else
  {
    v25 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v11);
    v26 = *(_DWORD *)v25;
  }
  if ( v26 == 3 )
  {
    WORD5(v76[8]) = __ROR2__(v72, 8);
    WORD4(v76[8]) = 2;
    HIDWORD(v76[8]) = _byteswap_ulong(*((_DWORD *)v25 + 2));
  }
  else if ( v26 )
  {
    if ( v26 == 11 )
    {
      WORD4(v76[8]) = 23;
      v58 = *(_OWORD *)*((_QWORD *)v25 + 1);
      WORD5(v76[8]) = __ROR2__(v72, 8);
      v76[9] = v58;
    }
    else
    {
      WORD4(v76[8]) = 33;
      v63 = *((_QWORD *)v25 + 1);
      *(_DWORD *)((char *)&v76[8] + 10) = *(_DWORD *)v63;
      HIWORD(v76[8]) = *(_WORD *)(v63 + 4);
    }
  }
  else
  {
    switch ( (int)v6 )
    {
      case 0:
      case 4:
      case 8:
      case 12:
      case 16:
      case 20:
      case 24:
      case 28:
      case 32:
      case 36:
      case 40:
      case 44:
      case 48:
      case 52:
      case 62:
      case 64:
      case 66:
      case 68:
      case 70:
        WORD4(v76[8]) = 2;
        break;
      default:
        WORD4(v76[8]) = 23;
        break;
    }
  }
  if ( (_DWORD)v6 == 44 || (_DWORD)v6 == 46 || (_DWORD)v6 == 50 || (_DWORD)v6 == 48 )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v27 = 600LL;
    else
      v27 = 632LL;
    *(_QWORD *)((char *)&v76[48] + 1) = **(_QWORD **)(v27 + *(_QWORD *)(a2 + 8));
  }
  if ( v16 != 0xFFFF )
  {
    v28 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v16);
    v29 = *v28;
    if ( *v28 == 3 )
    {
      LODWORD(v30) = v28[2];
    }
    else
    {
      if ( !v29 )
        goto LABEL_44;
      v64 = v29 - 1;
      if ( v64 )
      {
        if ( v64 == 1 )
          LOWORD(v30) = *((_WORD *)v28 + 4);
        else
          v30 = *((_QWORD *)v28 + 1);
      }
      else
      {
        LOBYTE(v30) = *((_BYTE *)v28 + 8);
      }
    }
    v71 = v30;
  }
LABEL_44:
  if ( (_DWORD)v6 == 44
    || (_DWORD)v6 == 46
    || (unsigned int)v6 >= 0x24 && ((unsigned int)v6 <= 0x37 || (unsigned int)(v6 - 62) <= 7) )
  {
    if ( (__int16)v6 != 44 && (__int16)v6 != 46 )
    {
      switch ( (__int16)v6 )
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
    v31 = *(_QWORD *)(a2 + 8);
    *(_OWORD *)((char *)&v76[18] + 8) = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)((char *)&v76[18] + 8), *(PCWSTR *)(*(_QWORD *)(v31 + 8) + 8LL));
  }
  if ( (_DWORD)v6 == 44
    || (_DWORD)v6 == 46
    || (unsigned int)v6 >= 0x24 && ((unsigned int)v6 <= 0x37 || (unsigned int)(v6 - 62) <= 7) )
  {
    if ( (__int16)v6 != 44 && (__int16)v6 != 46 )
    {
      switch ( (__int16)v6 )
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
    v32 = (*(_DWORD *)(a3 + 4) & 0x100) == 0;
    v33 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v76[19] + 1) = 0LL;
    v34 = *(_QWORD *)(*(_QWORD *)(v33 + 24) + 8LL);
    if ( v32 )
      v34 += 8LL;
    *((_QWORD *)&v76[19] + 1) = **(_QWORD **)(*(_QWORD *)v34 + 8LL);
  }
  if ( (_DWORD)v6 != 44 && (_DWORD)v6 != 46 && (_DWORD)v6 != 50 && (_DWORD)v6 != 48 )
  {
    *(_QWORD *)&v76[24] = 0LL;
    DWORD2(v76[24]) = 0;
    if ( (_DWORD)v6 != 13 )
    {
      switch ( (int)v6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          goto LABEL_142;
        case 4:
          goto LABEL_70;
        default:
          __fastfail(0x25u);
      }
    }
    goto LABEL_142;
  }
  if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    v35 = 464LL;
  else
    v35 = 448LL;
  v36 = *(_QWORD *)(a2 + 8);
  v37 = *(_DWORD *)(v35 + v36);
  v38 = v35 + v36;
  if ( v37 == 3 )
  {
    v39 = *(_DWORD *)(v38 + 8);
  }
  else
  {
    if ( !v37 )
    {
      LODWORD(v76[24]) = 0;
      goto LABEL_58;
    }
    v65 = v37 - 1;
    if ( v65 )
    {
      if ( v65 != 1 )
      {
        *(_QWORD *)&v76[24] = *(_QWORD *)(v38 + 8);
        goto LABEL_58;
      }
      v39 = *(unsigned __int16 *)(v38 + 8);
    }
    else
    {
      v39 = *(unsigned __int8 *)(v38 + 8);
    }
  }
  LODWORD(v76[24]) = v39;
LABEL_58:
  v40 = 432LL;
  if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    v41 = 432LL;
  else
    v41 = 416LL;
  v42 = *(_DWORD *)(v41 + v36);
  v43 = v41 + v36;
  if ( v42 == 3 )
  {
    v44 = *(_DWORD *)(v43 + 8);
  }
  else
  {
    if ( !v42 )
    {
      DWORD1(v76[24]) = 0;
      goto LABEL_63;
    }
    v66 = v42 - 1;
    if ( v66 )
    {
      if ( v66 != 1 )
      {
        *(_QWORD *)((char *)&v76[24] + 4) = *(_QWORD *)(v43 + 8);
        goto LABEL_63;
      }
      v44 = *(unsigned __int16 *)(v43 + 8);
    }
    else
    {
      v44 = *(unsigned __int8 *)(v43 + 8);
    }
  }
  DWORD1(v76[24]) = v44;
LABEL_63:
  if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    v40 = 448LL;
  v45 = *(_DWORD *)(v40 + v36);
  if ( v45 == 3 )
  {
    v46 = *(_DWORD *)(v40 + v36 + 8);
LABEL_67:
    DWORD2(v76[24]) = v46;
    goto LABEL_68;
  }
  if ( v45 )
  {
    v67 = v45 - 1;
    if ( !v67 )
    {
      v46 = *(unsigned __int8 *)(v40 + v36 + 8);
      goto LABEL_67;
    }
    if ( v67 == 1 )
    {
      v46 = *(unsigned __int16 *)(v40 + v36 + 8);
      goto LABEL_67;
    }
    *((_QWORD *)&v76[24] + 1) = *(_QWORD *)(v40 + v36 + 8);
  }
  else
  {
    DWORD2(v76[24]) = 0;
  }
LABEL_68:
  v47 = *(_DWORD *)(a3 + 140);
  if ( v47 == 1 )
  {
LABEL_142:
    HIDWORD(v76[24]) = 14592;
    goto LABEL_71;
  }
  if ( !v47 )
LABEL_70:
    HIDWORD(v76[24]) = 14593;
LABEL_71:
  if ( ((_DWORD)v6 == 50 || (_DWORD)v6 == 48) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v76[47]);
  v48 = a4;
  DWORD1(v76[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v76[16] + 1) = v6;
  LODWORD(v76[0]) = 1;
  *((_QWORD *)&v76[17] + 1) = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
  WORD4(v76[21]) = 16;
  *(_QWORD *)&v76[23] = a5;
  if ( (v71 & 1) != 0 )
    LODWORD(v76[25]) = 1;
  if ( v70 != 0xFFFF )
  {
    v68 = *(_QWORD *)(a2 + 8) + 16LL * v70;
    *(_QWORD *)&v76[43] = *(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
    v69 = *(_WORD **)(v68 + 8);
    v48 = a4;
    WORD4(v76[42]) = *v69;
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v76[22] = *(_QWORD *)(a3 + 64);
  v49 = *(_DWORD *)(a3 + 224);
  if ( (v49 & 4) != 0 )
    DWORD2(v76[43]) = *(_DWORD *)(a3 + 240);
  if ( (v49 & 0x20) != 0 )
    HIDWORD(v76[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v76[18]) == 5152 )
  {
    KfdAuditEvent(v76);
    v48 = a4;
  }
  DWORD2(v76[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    if ( (_DWORD)v6 != 44 )
    {
      switch ( (int)v6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          break;
        case 4:
          goto LABEL_96;
        default:
          __fastfail(0x25u);
      }
    }
    if ( (__int16)v6 != 44 && (__int16)v6 != 46 && (__int16)v6 != 13 )
    {
      switch ( (__int16)v6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 16:
        case 18:
        case 32:
        case 34:
          v50 = 2;
          goto LABEL_89;
        case 4:
        case 6:
        case 20:
        case 22:
          v50 = 1;
          goto LABEL_89;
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
          goto LABEL_96;
        case 12:
        case 14:
        case 15:
        case 24:
        case 26:
        case 36:
        case 38:
        case 40:
        case 42:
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
          break;
        case 28:
        case 30:
          v50 = 4;
          goto LABEL_89;
        default:
          __fastfail(0x25u);
      }
    }
    v50 = 3;
LABEL_89:
    v51 = *(_QWORD *)(a2 + 8) + 16LL * v50;
    v52 = *(_BYTE *)(v51 + 8);
    if ( v52 == 3 )
    {
      DWORD2(v76[22]) = 1;
      v9 = 1;
      v52 = *(_BYTE *)(v51 + 8);
    }
    if ( v52 == 4 )
      v9 = 2;
    if ( v48[1] == 4 )
      v9 = 32;
    DWORD2(v76[22]) = v9;
  }
LABEL_96:
  switch ( (_DWORD)v6 )
  {
    case '0':
      v53 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case '2':
      v53 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case ',':
    case '.':
      v53 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
    default:
      goto LABEL_101;
  }
  *((_QWORD *)&v76[44] + 1) = v53;
LABEL_101:
  if ( (_DWORD)v6 == 44
    || (_DWORD)v6 == 46
    || (unsigned int)v6 >= 0x24 && ((unsigned int)v6 <= 0x37 || (unsigned int)(v6 - 62) <= 7) )
  {
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v54 = 33;
    }
    else
    {
      switch ( (__int16)v6 )
      {
        case '$':
        case '&':
          v54 = 14;
          break;
        case '(':
        case '*':
        case 'B':
        case 'C':
          v54 = 12;
          break;
        case '0':
        case '2':
          v54 = 34;
          break;
        case '4':
        case '6':
          v54 = 18;
          break;
        case '>':
        case '?':
          v54 = 9;
          break;
        case '@':
        case 'A':
          v54 = 11;
          break;
        case 'D':
        case 'E':
          v54 = 8;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    v55 = *(_QWORD *)(a2 + 8) + 16LL * v54;
    v56 = *(_QWORD *)(v55 + 8);
    if ( *(_DWORD *)v56 )
    {
      *((_QWORD *)&v76[45] + 1) = *(_QWORD *)(v56 + 8) + 8LL;
      *(_QWORD *)&v76[45] = **(unsigned __int8 **)(*(_QWORD *)(v55 + 8) + 8LL);
    }
  }
  LOBYTE(v76[44]) = 1;
  return KfdDiagnoseEvent(v76, v48, 0x1C0000000uLL);
}
