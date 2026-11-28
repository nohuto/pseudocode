/*
 * XREFs of IndicateDropAudit @ 0x1C0014EFC
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0014A7C (WfpInTransportShimV4Discard.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0158C84 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015B904 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     LayerToProtocol @ 0x1C00671B4 (LayerToProtocol.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D4C3C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 result; // rax
  unsigned __int16 v13; // di
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // r14
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // r15
  __int16 v18; // ax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  __int64 *v28; // rdx
  int v29; // eax
  __int64 *v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r10
  unsigned int *v34; // r8
  int v35; // eax
  __int64 v36; // r15
  int v37; // ecx
  int v38; // edx
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // eax
  __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // eax
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int128 v64; // xmm0
  __int128 v65; // xmm0
  bool v66; // zf
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+38h] [rbp-C8h]
  __int64 v76; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v77; // [rsp+50h] [rbp-B0h]
  _OWORD v78[50]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v78, 0, sizeof(v78));
  v9 = 0LL;
  LOBYTE(v74) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v78[46] = *(_QWORD *)(a3 + 608);
  v10 = 2LL;
  *((_QWORD *)&v78[46] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v78[48]) = *(_BYTE *)(a3 + 592);
  v11 = 1LL;
  WORD4(v78[49]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v78[49] = *(_QWORD *)(a3 + 624);
  result = *a4;
  if ( (int)result >= 0 )
  {
    if ( (int)result <= 1 )
    {
      LODWORD(v78[18]) = 0;
    }
    else if ( (_DWORD)result == 2 )
    {
      LODWORD(v78[18]) = (a4[1] & 0xFFFFFFFB) != 0 ? -1 : 5152;
      goto LABEL_7;
    }
  }
  if ( LODWORD(v78[18]) )
  {
LABEL_7:
    v13 = 6;
    v14 = 3;
    v15 = 18;
    v16 = 5;
    if ( a1 != 44 )
    {
      if ( (__int16)a1 > 44 )
      {
        if ( (__int16)a1 > 67 )
        {
          if ( (__int16)a1 > 74 || a1 != 68 && a1 != 69 )
            goto LABEL_258;
        }
        else if ( a1 == 67 || (__int16)a1 <= 62 )
        {
          goto LABEL_146;
        }
        v11 = 2LL;
        goto LABEL_13;
      }
      if ( (__int16)a1 <= 22 )
      {
        if ( a1 != 22 )
        {
          if ( (__int16)a1 > 11 )
          {
            if ( (__int16)a1 <= 16 )
              goto LABEL_13;
            v66 = a1 == 18;
LABEL_257:
            if ( v66 )
              goto LABEL_13;
            goto LABEL_258;
          }
          if ( a1 == 6 )
          {
            v11 = 0LL;
            goto LABEL_13;
          }
        }
LABEL_258:
        v11 = 0LL;
        goto LABEL_13;
      }
      if ( a1 == 34 )
        goto LABEL_258;
      if ( (__int16)a1 <= 34 )
      {
        if ( a1 != 24 && a1 != 26 && a1 != 28 )
        {
          v66 = a1 == 30;
          goto LABEL_257;
        }
LABEL_13:
        v17 = -1;
        if ( (__int16)a1 <= 40 )
        {
          if ( a1 != 40 )
          {
            if ( (__int16)a1 <= 20 )
            {
              if ( a1 == 20 )
              {
LABEL_19:
                v14 = 2;
                goto LABEL_20;
              }
              if ( (__int16)a1 > 11 )
              {
                if ( (__int16)a1 < 16 )
                  goto LABEL_19;
LABEL_20:
                if ( a1 == 44 )
                  goto LABEL_154;
                if ( (__int16)a1 > 44 )
                {
                  if ( (__int16)a1 <= 69 )
                    goto LABEL_154;
                  if ( (__int16)a1 > 71 )
                  {
LABEL_28:
                    v18 = 7;
                    if ( a1 == 46 )
                      goto LABEL_217;
                    if ( (__int16)a1 > 46 )
                    {
                      if ( (__int16)a1 <= 69 )
                        goto LABEL_217;
                      if ( a1 == 70 || a1 == 71 )
                      {
                        v9 = 2LL;
                      }
                      else if ( a1 == 74 || a1 == 75 || (unsigned int)((__int16)a1 - 76) < 2 )
                      {
                        v9 = 3LL;
                        v18 = 7;
                      }
                      else
                      {
                        v18 = 7;
                      }
                    }
                    else
                    {
                      if ( (__int16)a1 > 26 )
                      {
                        if ( a1 != 32 )
                        {
                          if ( a1 == 28 || a1 == 30 )
                          {
                            v9 = 5LL;
                            goto LABEL_36;
                          }
                          if ( a1 != 34 )
                            goto LABEL_217;
                        }
LABEL_263:
                        v9 = 0xFFFFLL;
                        goto LABEL_36;
                      }
                      if ( a1 == 26 )
                        goto LABEL_217;
                      if ( (__int16)a1 <= 16 )
                      {
                        if ( a1 != 16 )
                        {
                          if ( (__int16)a1 >= 12 )
                          {
                            v9 = 4LL;
                            goto LABEL_36;
                          }
                          goto LABEL_263;
                        }
LABEL_217:
                        v9 = 4LL;
                        goto LABEL_36;
                      }
                      if ( a1 != 18 && (a1 == 20 || a1 == 22) )
                        v9 = 3LL;
                      else
                        v9 = 4LL;
                    }
LABEL_36:
                    if ( a1 == 44 )
                    {
LABEL_158:
                      v16 = v18;
                      goto LABEL_42;
                    }
                    if ( (__int16)a1 <= 44 )
                    {
                      if ( (__int16)a1 > 24 )
                      {
                        if ( a1 == 26 )
                          goto LABEL_42;
                        if ( a1 != 28 && a1 != 30 )
                          goto LABEL_267;
                        v16 = 6;
                      }
                      else
                      {
                        if ( a1 == 24 )
                          goto LABEL_42;
                        if ( (__int16)a1 <= 15 )
                        {
                          if ( (__int16)a1 >= 12 )
                            goto LABEL_42;
                          goto LABEL_267;
                        }
                        if ( a1 != 16 && a1 != 18 )
                          goto LABEL_343;
                      }
LABEL_42:
                      if ( (__int16)a1 <= 42 )
                      {
                        if ( a1 == 42 )
                          goto LABEL_49;
                        if ( (__int16)a1 <= 20 )
                        {
                          if ( a1 != 20 )
                          {
                            if ( (__int16)a1 > 11 )
                            {
                              if ( (__int16)a1 < 16 )
                              {
LABEL_48:
                                v13 = 9;
                                goto LABEL_49;
                              }
                              if ( a1 == 16 || a1 == 18 )
                              {
LABEL_270:
                                v13 = 10;
                                goto LABEL_49;
                              }
LABEL_392:
                              v13 = -1;
                              goto LABEL_49;
                            }
                            if ( (__int16)a1 >= 10 )
                              goto LABEL_48;
                            if ( (a1 & 0x8000u) != 0 )
                              goto LABEL_392;
                            if ( (__int16)a1 > 4 && a1 != 6 )
                            {
                              if ( (unsigned int)((__int16)a1 - 8) <= 1 )
                                goto LABEL_48;
                              goto LABEL_392;
                            }
                          }
LABEL_49:
                          if ( a1 == 72 || a1 == 73 || a1 == 74 || a1 == 75 || (unsigned int)((__int16)a1 - 76) < 2 )
                            v17 = 7;
                          if ( (_WORD)v10 == 0xFFFF )
                          {
                            v21 = LayerToProtocol(a1, v10, v9, v11);
                          }
                          else
                          {
                            LOWORD(v19) = 0;
                            v20 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v10;
                            switch ( *(_DWORD *)v20 )
                            {
                              case 0:
                                LODWORD(v78[17]) = 0;
LABEL_60:
                                if ( (_WORD)v9 == 0xFFFF )
                                {
                                  v23 = a2;
                                }
                                else
                                {
                                  v22 = (unsigned __int16)v9;
                                  LOWORD(v19) = 0;
                                  v23 = a2;
                                  v24 = *(_QWORD *)(a2 + 8) + 16 * v22;
                                  if ( *(_DWORD *)v24 )
                                  {
                                    switch ( *(_DWORD *)v24 )
                                    {
                                      case 1:
                                        LOWORD(v25) = *(unsigned __int8 *)(v24 + 8);
                                        break;
                                      case 2:
                                        LOWORD(v25) = *(_WORD *)(v24 + 8);
                                        break;
                                      case 3:
                                        v25 = *(_DWORD *)(v24 + 8);
                                        break;
                                      default:
                                        v72 = *(_QWORD *)(v24 + 8);
                                        goto LABEL_66;
                                    }
                                    LOWORD(v72) = v25;
LABEL_66:
                                    LOWORD(v19) = 0;
LABEL_67:
                                    if ( v16 != 0xFFFF )
                                    {
                                      LOWORD(v19) = 0;
                                      v26 = *(_QWORD *)(v23 + 8) + 16LL * v16;
                                      if ( *(_DWORD *)v26 )
                                      {
                                        switch ( *(_DWORD *)v26 )
                                        {
                                          case 1:
                                            LOWORD(v19) = *(unsigned __int8 *)(v26 + 8);
                                            break;
                                          case 2:
                                            LOWORD(v19) = *(_WORD *)(v26 + 8);
                                            break;
                                          case 3:
                                            v19 = *(_DWORD *)(v26 + 8);
                                            break;
                                          default:
                                            v73 = *(_QWORD *)(v26 + 8);
LABEL_73:
                                            v27 = 0;
                                            v76 = 0LL;
                                            v77 = 0LL;
                                            if ( (_WORD)v11 == 0xFFFF )
                                            {
                                              v28 = &v76;
                                            }
                                            else
                                            {
                                              v28 = (__int64 *)(*(_QWORD *)(v23 + 8) + 16LL * (unsigned __int16)v11);
                                              v27 = *(_DWORD *)v28;
                                            }
                                            if ( v27 )
                                            {
                                              if ( v27 == 3 )
                                              {
                                                WORD4(v78[0]) = 2;
                                                WORD5(v78[0]) = __ROR2__(v72, 8);
                                                HIDWORD(v78[0]) = _byteswap_ulong(*((_DWORD *)v28 + 2));
                                              }
                                              else if ( v27 == 11 )
                                              {
                                                WORD4(v78[0]) = 23;
                                                v64 = *(_OWORD *)v28[1];
                                                WORD5(v78[0]) = __ROR2__(v72, 8);
                                                v78[1] = v64;
                                              }
                                              else
                                              {
                                                WORD4(v78[0]) = 33;
                                                v67 = v28[1];
                                                *(_DWORD *)((char *)v78 + 10) = *(_DWORD *)v67;
                                                HIWORD(v78[0]) = *(_WORD *)(v67 + 4);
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
                                                  WORD4(v78[0]) = 2;
                                                  break;
                                                default:
                                                  WORD4(v78[0]) = 23;
                                                  break;
                                              }
                                            }
                                            v29 = 0;
                                            v76 = 0LL;
                                            v77 = 0LL;
                                            if ( v14 == 0xFFFF )
                                            {
                                              v30 = &v76;
                                            }
                                            else
                                            {
                                              v30 = (__int64 *)(*(_QWORD *)(v23 + 8) + 16LL * v14);
                                              v29 = *(_DWORD *)v30;
                                            }
                                            if ( v29 )
                                            {
                                              if ( v29 == 3 )
                                              {
                                                WORD4(v78[8]) = 2;
                                                WORD5(v78[8]) = __ROR2__(v73, 8);
                                                HIDWORD(v78[8]) = _byteswap_ulong(*((_DWORD *)v30 + 2));
                                              }
                                              else if ( v29 == 11 )
                                              {
                                                WORD4(v78[8]) = 23;
                                                v65 = *(_OWORD *)v30[1];
                                                WORD5(v78[8]) = __ROR2__(v73, 8);
                                                v78[9] = v65;
                                              }
                                              else
                                              {
                                                WORD4(v78[8]) = 33;
                                                v68 = v30[1];
                                                *(_DWORD *)((char *)&v78[8] + 10) = *(_DWORD *)v68;
                                                HIWORD(v78[8]) = *(_WORD *)(v68 + 4);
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
                                                  WORD4(v78[8]) = 2;
                                                  break;
                                                default:
                                                  WORD4(v78[8]) = 23;
                                                  break;
                                              }
                                            }
                                            if ( a1 == 44 || a1 == 46 || a1 == 48 || a1 == 50 )
                                            {
                                              if ( a1 == 44 || (v42 = 632LL, a1 == 46) )
                                                v42 = 600LL;
                                              *(_QWORD *)((char *)&v78[48] + 1) = **(_QWORD **)(v42
                                                                                              + *(_QWORD *)(v23 + 8));
                                            }
                                            if ( v13 != 0xFFFF )
                                            {
                                              v31 = *(_QWORD *)(v23 + 8) + 16LL * v13;
                                              if ( *(_DWORD *)v31 )
                                              {
                                                switch ( *(_DWORD *)v31 )
                                                {
                                                  case 1:
                                                    LOBYTE(v32) = *(_BYTE *)(v31 + 8);
                                                    break;
                                                  case 2:
                                                    LOWORD(v32) = *(_WORD *)(v31 + 8);
                                                    break;
                                                  case 3:
                                                    v32 = *(_DWORD *)(v31 + 8);
                                                    break;
                                                  default:
                                                    v74 = *(_QWORD *)(v31 + 8);
                                                    goto LABEL_94;
                                                }
                                                LOBYTE(v74) = v32;
                                              }
                                            }
LABEL_94:
                                            if ( a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
                                            {
                                              *((_QWORD *)&v78[18] + 1) = 0LL;
                                              *(_QWORD *)&v78[19] = 0LL;
                                              RtlInitUnicodeString(
                                                (PUNICODE_STRING)((char *)&v78[18] + 8),
                                                *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL) + 8LL));
                                            }
                                            if ( a1 < 0x24u || a1 > 0x37u && (unsigned int)a1 - 62 > 7 )
                                            {
                                              v33 = a2;
                                            }
                                            else
                                            {
                                              v66 = (*(_DWORD *)(a3 + 4) & 0x100) == 0;
                                              v33 = a2;
                                              *((_QWORD *)&v78[19] + 1) = 0LL;
                                              v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 8LL);
                                              if ( v66 )
                                                v43 += 8LL;
                                              *((_QWORD *)&v78[19] + 1) = **(_QWORD **)(*(_QWORD *)v43 + 8LL);
                                            }
                                            if ( a1 != 44 && a1 != 46 && a1 != 48 && a1 != 50 )
                                            {
                                              *(_QWORD *)&v78[24] = 0LL;
                                              DWORD2(v78[24]) = 0;
                                              switch ( a1 )
                                              {
                                                case 0u:
                                                case 1u:
                                                case 2u:
                                                case 3u:
                                                  HIDWORD(v78[24]) = 14592;
                                                  break;
                                                case 4u:
                                                  HIDWORD(v78[24]) = 14593;
                                                  break;
                                                default:
                                                  __fastfail(0x25u);
                                              }
                                              goto LABEL_103;
                                            }
                                            if ( a1 == 44 || (v44 = 448LL, a1 == 46) )
                                              v44 = 464LL;
                                            v45 = *(_QWORD *)(v33 + 8);
                                            v46 = *(_DWORD *)(v45 + v44);
                                            if ( !v46 )
                                            {
                                              LODWORD(v78[24]) = 0;
                                              goto LABEL_182;
                                            }
                                            v47 = v46 - 1;
                                            if ( v47 )
                                            {
                                              v48 = v47 - 1;
                                              if ( v48 )
                                              {
                                                if ( v48 != 1 )
                                                {
                                                  *(_QWORD *)&v78[24] = *(_QWORD *)(v45 + v44 + 8);
                                                  goto LABEL_182;
                                                }
                                                v49 = *(_DWORD *)(v45 + v44 + 8);
                                              }
                                              else
                                              {
                                                v49 = *(unsigned __int16 *)(v45 + v44 + 8);
                                              }
                                            }
                                            else
                                            {
                                              v49 = *(unsigned __int8 *)(v45 + v44 + 8);
                                            }
                                            LODWORD(v78[24]) = v49;
LABEL_182:
                                            v50 = 432LL;
                                            if ( a1 == 44 || (v51 = 416LL, a1 == 46) )
                                              v51 = 432LL;
                                            v52 = *(_DWORD *)(v45 + v51);
                                            if ( !v52 )
                                            {
                                              DWORD1(v78[24]) = 0;
                                              goto LABEL_190;
                                            }
                                            v53 = v52 - 1;
                                            if ( v53 )
                                            {
                                              v54 = v53 - 1;
                                              if ( v54 )
                                              {
                                                if ( v54 != 1 )
                                                {
                                                  *(_QWORD *)((char *)&v78[24] + 4) = *(_QWORD *)(v45 + v51 + 8);
                                                  goto LABEL_190;
                                                }
                                                v55 = *(_DWORD *)(v45 + v51 + 8);
                                              }
                                              else
                                              {
                                                v55 = *(unsigned __int16 *)(v45 + v51 + 8);
                                              }
                                            }
                                            else
                                            {
                                              v55 = *(unsigned __int8 *)(v45 + v51 + 8);
                                            }
                                            DWORD1(v78[24]) = v55;
LABEL_190:
                                            if ( a1 == 44 || a1 == 46 )
                                              v50 = 448LL;
                                            v56 = *(_DWORD *)(v45 + v50);
                                            if ( v56 )
                                            {
                                              v57 = v56 - 1;
                                              if ( !v57 )
                                              {
                                                v59 = *(unsigned __int8 *)(v45 + v50 + 8);
                                                goto LABEL_197;
                                              }
                                              v58 = v57 - 1;
                                              if ( !v58 )
                                              {
                                                v59 = *(unsigned __int16 *)(v45 + v50 + 8);
                                                goto LABEL_197;
                                              }
                                              if ( v58 == 1 )
                                              {
                                                v59 = *(_DWORD *)(v45 + v50 + 8);
LABEL_197:
                                                DWORD2(v78[24]) = v59;
                                                goto LABEL_198;
                                              }
                                              *((_QWORD *)&v78[24] + 1) = *(_QWORD *)(v45 + v50 + 8);
                                            }
                                            else
                                            {
                                              DWORD2(v78[24]) = 0;
                                            }
LABEL_198:
                                            v60 = *(_DWORD *)(a3 + 140);
                                            if ( v60 == 1 )
                                            {
                                              HIDWORD(v78[24]) = 14592;
                                            }
                                            else if ( !v60 )
                                            {
                                              HIDWORD(v78[24]) = 14593;
                                            }
LABEL_103:
                                            if ( (a1 == 48 || a1 == 50)
                                              && *(_DWORD *)(*(_QWORD *)(v33 + 8) + 560LL) == 12 )
                                            {
                                              ConvertFieldToUnicodeString(35LL, v33, &v78[47]);
                                            }
                                            v34 = a4;
                                            DWORD1(v78[21]) = *(_DWORD *)(a3 + 280);
                                            *((_QWORD *)&v78[16] + 1) = a1;
                                            *((_QWORD *)&v78[17] + 1) = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
                                            WORD4(v78[21]) = 16;
                                            *(_QWORD *)&v78[23] = a5;
                                            v35 = v78[25];
                                            if ( (v74 & 1) != 0 )
                                              v35 = 1;
                                            LODWORD(v78[0]) = 1;
                                            LODWORD(v78[25]) = v35;
                                            if ( v17 == 0xFFFF )
                                            {
                                              v36 = a2;
                                            }
                                            else
                                            {
                                              v69 = v17;
                                              v36 = a2;
                                              v70 = *(_QWORD *)(a2 + 8) + 16 * v69;
                                              *(_QWORD *)&v78[43] = *(_QWORD *)(*(_QWORD *)(v70 + 8) + 8LL);
                                              WORD4(v78[42]) = **(_WORD **)(v70 + 8);
                                            }
                                            if ( (*(_DWORD *)a3 & 0x20) != 0 )
                                              *(_QWORD *)&v78[22] = *(_QWORD *)(a3 + 64);
                                            v37 = *(_DWORD *)(a3 + 224);
                                            if ( (v37 & 4) != 0 )
                                              DWORD2(v78[43]) = *(_DWORD *)(a3 + 240);
                                            if ( (v37 & 0x20) != 0 )
                                              HIDWORD(v78[43]) = *(_DWORD *)(a3 + 248);
                                            if ( LODWORD(v78[18]) == 5152 )
                                            {
                                              KfdAuditEvent(v78);
                                              v34 = a4;
                                            }
                                            v38 = 0;
                                            DWORD2(v78[22]) = 0;
                                            if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                                              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                                            {
                                              switch ( a1 )
                                              {
                                                case 0u:
                                                case 1u:
                                                case 2u:
                                                case 3u:
                                                  if ( (__int16)a1 > 38 )
                                                  {
                                                    if ( (__int16)a1 < 64 )
                                                      goto LABEL_125;
                                                    if ( a1 != 64 )
                                                    {
                                                      if ( a1 != 65 && a1 != 66 && a1 != 67 && a1 != 68 && a1 != 69 )
                                                        break;
                                                      goto LABEL_125;
                                                    }
                                                    v39 = 3;
                                                  }
                                                  else
                                                  {
                                                    if ( a1 == 38 )
                                                    {
LABEL_125:
                                                      v39 = 3;
                                                      goto LABEL_126;
                                                    }
                                                    if ( (__int16)a1 > 20 )
                                                    {
                                                      switch ( a1 )
                                                      {
                                                        case 0x16u:
                                                          v39 = 1;
                                                          break;
                                                        case 0x18u:
                                                        case 0x1Au:
                                                          v39 = 3;
                                                          break;
                                                        case 0x1Cu:
                                                        case 0x1Eu:
                                                          v39 = 4;
                                                          break;
                                                        case 0x20u:
                                                          v39 = 2;
                                                          break;
                                                        case 0x22u:
                                                          v39 = 2;
                                                          break;
                                                        default:
                                                          v39 = 3;
                                                          break;
                                                      }
                                                    }
                                                    else if ( a1 == 20 )
                                                    {
                                                      v39 = 1;
                                                    }
                                                    else if ( (__int16)a1 <= 11 )
                                                    {
                                                      if ( (__int16)a1 >= 8 )
                                                        break;
                                                      if ( (__int16)a1 < 4 )
                                                        v39 = 2;
                                                      else
                                                        v39 = 1;
                                                    }
                                                    else
                                                    {
                                                      if ( (__int16)a1 < 16 )
                                                        goto LABEL_125;
                                                      v39 = 2;
                                                    }
                                                  }
LABEL_126:
                                                  v40 = *(_QWORD *)(v36 + 8) + 16LL * v39;
                                                  v41 = *(_BYTE *)(v40 + 8);
                                                  if ( v41 == 3 )
                                                  {
                                                    v38 = 1;
                                                    DWORD2(v78[22]) = 1;
                                                    v41 = *(_BYTE *)(v40 + 8);
                                                  }
                                                  if ( v41 == 4 )
                                                    v38 = 2;
                                                  if ( v34[1] == 4 )
                                                    v38 = 32;
                                                  DWORD2(v78[22]) = v38;
                                                  break;
                                                case 4u:
                                                  break;
                                                default:
                                                  __fastfail(0x25u);
                                              }
                                            }
                                            if ( a1 == 48 || a1 == 50 )
                                            {
                                              v63 = *(_QWORD *)(*(_QWORD *)(v36 + 8) + 536LL);
                                            }
                                            else
                                            {
                                              if ( a1 != 44 && a1 != 46 )
                                              {
LABEL_137:
                                                if ( a1 < 0x24u || a1 > 0x37u && (unsigned int)a1 - 62 > 7 )
                                                  goto LABEL_138;
                                                if ( (__int16)a1 > 54 )
                                                {
                                                  if ( a1 == 62 || a1 == 63 )
                                                  {
                                                    v15 = 9;
                                                  }
                                                  else if ( a1 == 64 || a1 == 65 )
                                                  {
                                                    v15 = 11;
                                                  }
                                                  else
                                                  {
                                                    if ( (unsigned int)((__int16)a1 - 66) < 2 )
                                                    {
LABEL_472:
                                                      v15 = 12;
                                                      goto LABEL_211;
                                                    }
                                                    v15 = 8;
                                                  }
                                                }
                                                else
                                                {
                                                  if ( a1 == 54 )
                                                    goto LABEL_211;
                                                  if ( a1 != 36 && a1 != 38 )
                                                  {
                                                    if ( a1 != 40 && a1 != 42 )
                                                    {
                                                      if ( a1 == 44 || a1 == 46 )
                                                      {
                                                        v15 = 33;
                                                      }
                                                      else if ( a1 == 48 || a1 == 50 )
                                                      {
                                                        v15 = 34;
                                                      }
                                                      goto LABEL_211;
                                                    }
                                                    goto LABEL_472;
                                                  }
                                                  v15 = 14;
                                                }
LABEL_211:
                                                v61 = *(_QWORD *)(v36 + 8) + 16LL * v15;
                                                v62 = *(_QWORD *)(v61 + 8);
                                                if ( *(_DWORD *)v62 )
                                                {
                                                  *((_QWORD *)&v78[45] + 1) = *(_QWORD *)(v62 + 8) + 8LL;
                                                  *(_QWORD *)&v78[45] = **(unsigned __int8 **)(*(_QWORD *)(v61 + 8) + 8LL);
                                                }
LABEL_138:
                                                LOBYTE(v78[44]) = 1;
                                                return KfdDiagnoseEvent(v78, 44LL, 46LL, 0LL);
                                              }
                                              v63 = *(_QWORD *)(*(_QWORD *)(v36 + 8) + 520LL);
                                            }
                                            *((_QWORD *)&v78[44] + 1) = v63;
                                            goto LABEL_137;
                                        }
                                      }
                                    }
                                    LOWORD(v73) = v19;
                                    goto LABEL_73;
                                  }
                                }
                                LOWORD(v72) = 0;
                                goto LABEL_67;
                              case 1:
                                v21 = *(unsigned __int8 *)(v20 + 8);
                                break;
                              case 2:
                                v21 = *(unsigned __int16 *)(v20 + 8);
                                break;
                              case 3:
                                v21 = *(_DWORD *)(v20 + 8);
                                break;
                              default:
                                *(_QWORD *)&v78[17] = *(_QWORD *)(v20 + 8);
                                goto LABEL_59;
                            }
                          }
                          LODWORD(v78[17]) = v21;
LABEL_59:
                          LOWORD(v19) = 0;
                          goto LABEL_60;
                        }
                        if ( (__int16)a1 <= 32 )
                        {
                          switch ( a1 )
                          {
                            case 0x20u:
                              goto LABEL_270;
                            case 0x16u:
                              goto LABEL_49;
                            case 0x18u:
                            case 0x1Au:
                              goto LABEL_270;
                            case 0x1Cu:
                            case 0x1Eu:
                              v13 = 18;
                              goto LABEL_49;
                          }
                          goto LABEL_392;
                        }
                        if ( a1 == 34 )
                          goto LABEL_270;
                        if ( a1 != 36 && a1 != 38 )
                        {
                          if ( a1 == 40 )
                            goto LABEL_49;
                          goto LABEL_392;
                        }
LABEL_394:
                        v13 = 8;
                        goto LABEL_49;
                      }
                      if ( (__int16)a1 > 66 )
                      {
                        if ( a1 != 67 )
                        {
                          switch ( a1 )
                          {
                            case 'D':
                            case 'E':
                              goto LABEL_49;
                            case 'F':
                            case 'G':
                              goto LABEL_394;
                            case 'J':
                            case 'K':
                              v13 = 12;
                              goto LABEL_49;
                          }
                          if ( (unsigned int)((__int16)a1 - 76) >= 2 )
                            goto LABEL_392;
LABEL_378:
                          v13 = 15;
                          goto LABEL_49;
                        }
                      }
                      else
                      {
                        if ( a1 == 66 )
                          goto LABEL_48;
                        if ( (__int16)a1 <= 54 )
                        {
                          if ( a1 != 54 )
                          {
                            if ( a1 == 44 || a1 == 46 )
                            {
                              v13 = 11;
                              goto LABEL_49;
                            }
                            if ( a1 == 48 || a1 == 50 )
                            {
                              v13 = 12;
                              goto LABEL_49;
                            }
                            if ( a1 != 52 )
                              goto LABEL_392;
                          }
                          goto LABEL_378;
                        }
                        if ( a1 == 62 || a1 == 63 )
                        {
                          v13 = 7;
                          goto LABEL_49;
                        }
                        if ( (unsigned int)((__int16)a1 - 64) > 1 )
                          goto LABEL_392;
                      }
                      v13 = 9;
                      goto LABEL_49;
                    }
                    if ( (__int16)a1 <= 67 )
                    {
                      if ( a1 == 67 )
                        goto LABEL_348;
                      if ( (__int16)a1 <= 54 )
                        goto LABEL_158;
                      if ( (__int16)a1 > 63 )
                      {
                        if ( a1 == 64 || a1 == 65 )
                          goto LABEL_158;
LABEL_348:
                        v16 = 8;
                        goto LABEL_42;
                      }
LABEL_267:
                      v16 = -1;
                      goto LABEL_42;
                    }
                    if ( (__int16)a1 > 75 )
                    {
                      if ( a1 != 76 && a1 != 77 )
                      {
                        v18 = 0;
                        goto LABEL_158;
                      }
                    }
                    else if ( a1 != 75 )
                    {
                      if ( (__int16)a1 <= 69 )
                        goto LABEL_267;
                      if ( a1 == 70 || a1 == 71 )
                      {
                        v16 = 3;
                        goto LABEL_42;
                      }
                    }
LABEL_343:
                    v16 = 4;
                    goto LABEL_42;
                  }
                }
                else
                {
                  if ( (__int16)a1 <= 24 )
                  {
                    if ( a1 == 24 )
                    {
LABEL_27:
                      v10 = 0LL;
                      goto LABEL_28;
                    }
                    if ( (__int16)a1 > 15 )
                    {
                      if ( a1 == 16 || a1 == 18 )
                        goto LABEL_27;
                    }
                    else
                    {
                      if ( (__int16)a1 >= 14 )
                      {
                        v10 = 0LL;
                        goto LABEL_28;
                      }
                      if ( (__int16)a1 >= 12 )
                        goto LABEL_27;
                    }
                    goto LABEL_262;
                  }
                  if ( a1 != 32 && a1 != 34 )
                  {
                    if ( a1 == 26 || a1 == 28 || a1 == 30 )
                      goto LABEL_27;
                    if ( a1 == 36 || a1 == 38 )
                    {
LABEL_154:
                      v10 = 5LL;
                      goto LABEL_28;
                    }
                  }
                }
LABEL_262:
                v10 = 0xFFFFLL;
                goto LABEL_28;
              }
              if ( (__int16)a1 < 10 )
              {
                if ( (__int16)a1 < 4 )
                  goto LABEL_305;
                if ( a1 == 4 )
                  goto LABEL_19;
                if ( a1 == 6 )
                  v14 = 2;
                else
LABEL_305:
                  v14 = 1;
                goto LABEL_20;
              }
LABEL_260:
              v14 = 1;
              goto LABEL_20;
            }
            switch ( a1 )
            {
              case 0x20u:
                goto LABEL_260;
              case 0x16u:
              case 0x18u:
              case 0x1Au:
                goto LABEL_19;
              case 0x1Cu:
              case 0x1Eu:
                goto LABEL_20;
              case 0x22u:
                goto LABEL_260;
            }
          }
LABEL_285:
          v14 = -1;
          goto LABEL_20;
        }
        if ( (__int16)a1 > 65 )
        {
          if ( (__int16)a1 > 70 )
            goto LABEL_260;
          if ( a1 != 66 && a1 != 67 )
          {
            if ( (__int16)a1 > 69 )
              goto LABEL_260;
            goto LABEL_285;
          }
        }
        else if ( a1 != 65 && a1 != 50 )
        {
          if ( (__int16)a1 > 50 )
          {
            if ( a1 != 52 && a1 != 54 && (__int16)a1 <= 63 )
              goto LABEL_285;
          }
          else if ( a1 == 42 )
          {
            goto LABEL_285;
          }
        }
        v14 = 6;
        goto LABEL_20;
      }
    }
LABEL_146:
    v11 = 2LL;
    goto LABEL_13;
  }
  return result;
}
