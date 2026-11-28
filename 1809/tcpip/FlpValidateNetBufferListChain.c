/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C009BC10
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     FlpAcceptPacket @ 0x1C01C11BC (FlpAcceptPacket.c)
 *     FlpLogFastPathRecvFailure @ 0x1C01C13EC (FlpLogFastPathRecvFailure.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD *a3, _QWORD **a4)
{
  int v4; // r10d
  int v5; // r12d
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int8 v8; // r11
  unsigned __int16 v9; // r8
  _QWORD *v10; // r13
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebp
  __int16 *v14; // r15
  __int16 *v15; // r14
  __int64 v16; // rcx
  _BYTE *v17; // rdx
  _BYTE *v18; // rax
  __int64 v19; // rax
  unsigned int v20; // edi
  unsigned int v21; // esi
  _BYTE *v22; // rbx
  __int64 v23; // rcx
  char v24; // al
  unsigned int v25; // edx
  unsigned __int16 v26; // r10
  int *v27; // rbp
  int v28; // ecx
  unsigned __int8 v29; // r13
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // r8
  int v32; // eax
  unsigned __int64 v33; // rdx
  __int16 v34; // cx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r12d
  __int16 *v38; // rsi
  _WORD *v39; // r8
  _WORD *v40; // rdx
  _BYTE *v41; // rcx
  _BYTE *v42; // rax
  unsigned int v43; // r8d
  int v44; // eax
  unsigned __int64 v45; // rdx
  unsigned int v46; // r12d
  __int16 v47; // di
  __int16 v48; // bx
  __int16 v49; // ax
  __int64 v50; // rax
  __int16 v51; // dx
  __int16 v52; // cx
  __int16 v53; // ax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 *v58; // rax
  int v59; // esi
  int v60; // ebx
  char v61; // di
  unsigned int v62; // esi
  int v63; // eax
  unsigned int v64; // ecx
  int v65; // eax
  int v66; // ecx
  __int64 v67; // rdx
  int v68; // r8d
  _DWORD *v69; // rax
  __int16 v70; // ax
  unsigned __int16 v71; // ax
  unsigned int v72; // edx
  int v73; // r8d
  _QWORD *v74; // rax
  __int64 *v75; // rax
  __int64 v76; // rcx
  _QWORD *v77; // rdi
  _QWORD *v78; // rcx
  __int16 v79; // cx
  _QWORD *v80; // r10
  int v81; // edx
  _QWORD *v82; // rcx
  __int64 v83; // r10
  __int64 *v84; // r8
  _QWORD **v85; // r9
  _QWORD *v86; // rdx
  __int64 v87; // rcx
  unsigned int v89; // [rsp+40h] [rbp-148h]
  int v90; // [rsp+44h] [rbp-144h]
  unsigned __int16 v91; // [rsp+48h] [rbp-140h]
  _QWORD *v92; // [rsp+50h] [rbp-138h]
  char v93; // [rsp+58h] [rbp-130h]
  unsigned int v95; // [rsp+5Ch] [rbp-12Ch]
  unsigned int v96; // [rsp+60h] [rbp-128h]
  __int64 v98; // [rsp+70h] [rbp-118h]
  __int64 v99; // [rsp+78h] [rbp-110h]
  __int64 *v100; // [rsp+80h] [rbp-108h]
  __int64 *v101; // [rsp+88h] [rbp-100h]
  __int64 v103; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v104; // [rsp+A0h] [rbp-E8h] BYREF
  _QWORD *v105; // [rsp+A8h] [rbp-E0h]
  _DWORD v106[2]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v107; // [rsp+B8h] [rbp-D0h]
  _QWORD v108[2]; // [rsp+C0h] [rbp-C8h] BYREF
  char v109; // [rsp+D0h] [rbp-B8h] BYREF

  v4 = a1;
  v105 = a3;
  v101 = &v104;
  v5 = 30;
  v100 = &v103;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = a2;
  v96 = 0;
  v90 = 30;
  v104 = 0LL;
  v9 = *(_WORD *)(v7 + 92);
  LODWORD(v7) = *(_DWORD *)(a1 + 220);
  v103 = 0LL;
  v89 = 0;
  v91 = v9;
  if ( (v7 & 0x24) == 0 || (v93 = 1, (*(_DWORD *)(a1 + 1016) & 0x20) != 0) )
    v93 = 0;
  v10 = *a4;
  v11 = 16LL * (v9 & 1);
  v99 = v11;
  v92 = *a4;
  while ( 1 )
  {
    v12 = v10[1];
    *((_DWORD *)v10 + 35) = 0;
    v13 = 256;
    v98 = v12;
    v14 = 0LL;
    v15 = 0LL;
    v16 = *(_QWORD *)(v12 + 8);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    {
      v17 = *(_BYTE **)(v16 + 24);
    }
    else
    {
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = v98;
      v17 = v18;
      v4 = a1;
      v11 = v99;
      v8 = a2;
      v16 = *(_QWORD *)(v98 + 8);
    }
    v19 = *(unsigned int *)(v12 + 16);
    v20 = *((unsigned __int8 *)&AddressFamilyInformation + v11 + 2) + 14;
    v21 = *(_DWORD *)(v16 + 40) - v19;
    if ( v21 < v20 )
    {
      v59 = 1;
      v73 = 7;
      goto LABEL_198;
    }
    v22 = &v17[v19];
    if ( (v17[v19] & 1) != 0 )
    {
      v23 = 0LL;
      while ( 1 )
      {
        v24 = v22[v23++];
        if ( v24 != eui48_broadcast.Byte[v23 - 1] )
          break;
        if ( v23 == 6 )
        {
          v25 = 2;
          goto LABEL_16;
        }
      }
      v25 = 1;
    }
    else
    {
      v25 = 0;
    }
LABEL_16:
    if ( *((_WORD *)v22 + 6) == *(_WORD *)((char *)&AddressFamilyInformation + v11) && v25 <= 1 )
      break;
    v26 = v91;
    v5 = 6;
    v90 = 6;
LABEL_141:
    v58 = v100;
    v100 = v10;
    *v58 = (__int64)v10;
    if ( v5 == 30 )
    {
      v6 = v89;
      v4 = a1;
      goto LABEL_177;
    }
    v59 = 1;
    if ( byte_1C0206F32 < 0 )
    {
      FlpLogFastPathRecvFailure((_DWORD)v10, 1, v26, 256, (__int64)v15, (__int64)v14, v5);
      v5 = 30;
      v90 = 30;
    }
    v6 = v89;
    v4 = a1;
LABEL_178:
    v77 = a4;
    *a4 = (_QWORD *)**a4;
    *v10 = 0LL;
    v10 = *a4;
    v92 = *a4;
    v78 = *a4;
    if ( !*a4 )
      goto LABEL_204;
    v11 = v99;
    v8 = a2;
  }
  if ( v93 )
  {
    if ( !(unsigned __int8)FlpAcceptPacket((_DWORD)v22, v25, v4, v8, 1) )
    {
      v26 = v91;
      v5 = 27;
      v90 = 27;
      goto LABEL_141;
    }
    v12 = v98;
  }
  v26 = v91;
  v27 = (int *)(v22 + 14);
  v28 = *((_DWORD *)v10 + 36);
  if ( v91 != 2 )
  {
    v29 = v22[20];
    v43 = (unsigned __int16)__ROR2__(*((_WORD *)v22 + 9), 8) + 40;
    v95 = v43;
    if ( v29 == 6 )
    {
      if ( (v28 & 8) == 0 )
      {
LABEL_180:
        v59 = 1;
        v73 = 1;
        goto LABEL_195;
      }
      v44 = 20;
      v45 = 60LL;
    }
    else
    {
      if ( v29 != 17 )
        goto LABEL_140;
      if ( (v28 & 0x10) == 0 )
      {
LABEL_187:
        v73 = 2;
        goto LABEL_194;
      }
      v44 = 8;
      v45 = 48LL;
    }
    if ( v21 < v20 + v44 )
    {
LABEL_186:
      v73 = 10;
      goto LABEL_194;
    }
    v46 = *v27;
    if ( (*(_BYTE *)v27 & 0xF0) != 0x60 || v43 < v45 || v43 > (unsigned __int64)*(unsigned int *)(v12 + 24) - 14 )
    {
      v73 = v90;
      goto LABEL_194;
    }
    v15 = (__int16 *)(v22 + 22);
    if ( v22[22] == 0xFF )
      goto LABEL_174;
    v47 = *v15;
    if ( !*v15
      && !*((_WORD *)v22 + 12)
      && !*((_WORD *)v22 + 13)
      && !*((_WORD *)v22 + 14)
      && !*((_WORD *)v22 + 15)
      && !*((_WORD *)v22 + 16)
      && !*((_WORD *)v22 + 17)
      && !*((_WORD *)v22 + 18) )
    {
      goto LABEL_174;
    }
    v48 = *((_WORD *)v22 + 15);
    if ( ((v48 & 0xFFFD) != 0 || *((_WORD *)v27 + 9) != 0xFE5E)
      && (v47
       || ((v49 = *((_WORD *)v27 + 5)) != 0
        || (*((_WORD *)v27 + 6)
         || *((_WORD *)v27 + 7)
         || v48
         || *((_WORD *)v27 + 9)
         || !*((_WORD *)v27 + 10) && !*((_BYTE *)v27 + 22) && *((_BYTE *)v27 + 23) <= 1u)
        && (*((_WORD *)v27 + 6) || *((_WORD *)v27 + 7) || v48 || *((_WORD *)v27 + 9) != 0xFFFF))
       && (v49 || *((_WORD *)v27 + 6) || *((_WORD *)v27 + 7) || v48 != -1 || *((_WORD *)v27 + 9))) )
    {
      if ( v47 != in6addr_6to4prefix.u.Word[0] )
      {
LABEL_93:
        if ( v47
          || *((_WORD *)v27 + 5)
          || *((_WORD *)v27 + 6)
          || *((_WORD *)v27 + 7)
          || v48
          || *((_WORD *)v27 + 9)
          || *((_WORD *)v27 + 10)
          || *((_WORD *)v27 + 11) != 256 )
        {
          v14 = (__int16 *)(v27 + 6);
          if ( *((_BYTE *)v27 + 24) == 0xFF )
          {
            if ( v29 == 17 )
              goto LABEL_145;
          }
          else
          {
            v51 = *v14;
            if ( *v14
              || *((_WORD *)v27 + 13)
              || *((_WORD *)v27 + 14)
              || *((_WORD *)v27 + 15)
              || *((_WORD *)v27 + 16)
              || *((_WORD *)v27 + 17)
              || *((_WORD *)v27 + 18)
              || *((_WORD *)v27 + 19) )
            {
              if ( ((v52 = *((_WORD *)v27 + 16), (v52 & 0xFFFD) != 0) || *((_WORD *)v27 + 17) != 0xFE5E)
                && (v51
                 || ((v53 = *((_WORD *)v27 + 13)) != 0
                  || (*((_WORD *)v27 + 14)
                   || *((_WORD *)v27 + 15)
                   || v52
                   || *((_WORD *)v27 + 17)
                   || !*((_WORD *)v27 + 18) && !*((_BYTE *)v27 + 38) && *((_BYTE *)v27 + 39) <= 1u)
                  && (*((_WORD *)v27 + 14) || *((_WORD *)v27 + 15) || v52 || *((_WORD *)v27 + 17) != 0xFFFF))
                 && (v53 || *((_WORD *)v27 + 14) || *((_WORD *)v27 + 15) || v52 != -1 || *((_WORD *)v27 + 17))) )
              {
                if ( v51 != in6addr_6to4prefix.u.Word[0] )
                  goto LABEL_145;
                v54 = 1LL;
              }
              else
              {
                v54 = 6LL;
              }
              if ( Ipv4AddressType((const UCHAR *)&v14[v54]) == NlatUnicast )
              {
LABEL_145:
                v26 = v91;
                v38 = (__int16 *)(v27 + 11);
                v39 = (_WORD *)v27 + 21;
                v37 = v46 >> 12;
                v40 = (_WORD *)v27 + 23;
                v41 = (char *)v27 + 53;
                v42 = v27 + 13;
LABEL_146:
                v60 = v29;
                v61 = 0;
                if ( v29 == 6 )
                {
                  if ( *v42 >> 4 != 5 )
                  {
                    LODWORD(v10) = (_DWORD)v92;
                    v13 = 6;
                    v73 = 17;
                    v59 = 1;
                    goto LABEL_197;
                  }
                  v61 = *v41 & 8;
                  goto LABEL_149;
                }
                if ( v26 == 23 && !*v40 )
                {
                  LODWORD(v10) = (_DWORD)v92;
                  v73 = 18;
                  v13 = v60;
                  v59 = 1;
                  goto LABEL_197;
                }
                if ( *v39 == 0x9411 )
                {
                  LODWORD(v10) = (_DWORD)v92;
                  v73 = 9;
                  v13 = v60;
                  v59 = 1;
                  goto LABEL_197;
                }
                if ( (unsigned int)EvaluateCurrentState(&g_Feature_832986425_63649554_FeatureDescriptorDetails) )
                {
                  v70 = *v38;
                  v62 = v95;
                  v71 = __ROR2__(v70, 8);
                  v72 = *((unsigned __int8 *)&AddressFamilyInformation + v99 + 2);
                  if ( v95 < v72 || v71 < 8u || v71 > v95 - v72 )
                  {
                    LODWORD(v10) = (_DWORD)v92;
                    v73 = 29;
                    v13 = v60;
                    v59 = 1;
                    goto LABEL_197;
                  }
                }
                else
                {
LABEL_149:
                  v62 = v95;
                }
                v10 = v92;
                NetioInitializeNetBufferListAndFirstNetBufferContext(v92, FlpReturnNetBufferListChain, a1);
                v4 = a1;
                *(_DWORD *)(v98 + 92) ^= (*(_DWORD *)(v98 + 92) ^ v37) & 3;
                v63 = *((_DWORD *)v92 + 34);
                v64 = v63 | 0x80000000;
                v65 = v63 & 0x7FFFFFFF;
                if ( !v61 )
                  v64 = v65;
                *((_DWORD *)v92 + 34) = v64 | 0x20000000;
                v66 = *(_DWORD *)(v98 + 24) - v62 - 14;
                *(_DWORD *)(v98 + 24) -= v66;
                *(_DWORD *)(v98 + 88) += v66;
                v92[14] = v27;
                if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
                  v92[34] = *(unsigned int *)(a1 + 936);
                v6 = v89;
                v67 = 0LL;
                v68 = *((_DWORD *)v92 + 52);
                if ( v89 )
                {
                  v69 = v106;
                  while ( *v69 != v68 )
                  {
                    v67 = (unsigned int)(v67 + 1);
                    v69 += 6;
                    if ( (unsigned int)v67 >= v89 )
                      goto LABEL_169;
                  }
                  v74 = (_QWORD *)v108[3 * v67];
                  v108[3 * v67] = v92;
                  *v74 = v92;
                }
LABEL_169:
                if ( (_DWORD)v67 == v89 )
                {
                  if ( v89 == 6 )
                  {
                    v75 = v101;
                    ++v96;
                    v5 = v90;
                    v101 = v92;
                    *v75 = (__int64)v92;
LABEL_177:
                    v59 = 1;
                    goto LABEL_178;
                  }
                  v76 = 3 * v67;
                  v6 = v89 + 1;
                  v106[2 * v76] = v68;
                  v108[v76 - 1] = v92;
                  v108[v76] = v92;
                  ++v89;
                }
                ++v96;
                v5 = v90;
                goto LABEL_177;
              }
            }
            if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v27 + 6)) )
              IN6_IS_ADDR_ISATAP(v56, v55, v57);
          }
          v5 = 6;
          goto LABEL_138;
        }
LABEL_174:
        v5 = 5;
LABEL_138:
        v26 = v91;
LABEL_139:
        v90 = v5;
        goto LABEL_140;
      }
      v50 = 1LL;
    }
    else
    {
      v50 = 6LL;
    }
    if ( Ipv4AddressType((const UCHAR *)&v15[v50]) != NlatUnicast )
      goto LABEL_174;
    goto LABEL_93;
  }
  if ( (v28 & 0x20) == 0 )
  {
    v73 = 0;
    v59 = 1;
    goto LABEL_196;
  }
  v29 = v22[23];
  v30 = __ROR2__(*((_WORD *)v22 + 8), 8);
  v31 = v30;
  v95 = v30;
  if ( v29 == 6 )
  {
    if ( (v28 & 8) == 0 )
      goto LABEL_180;
    v32 = 20;
    v33 = 40LL;
    goto LABEL_30;
  }
  if ( v29 != 17 )
  {
LABEL_140:
    v10 = v92;
    goto LABEL_141;
  }
  if ( (v28 & 0x10) == 0 )
    goto LABEL_187;
  v32 = 8;
  v33 = 28LL;
LABEL_30:
  if ( v21 < v20 + v32 )
    goto LABEL_186;
  if ( *(_BYTE *)v27 != 69 )
  {
    v73 = 8;
    goto LABEL_183;
  }
  if ( v31 >= v33 && v31 <= (unsigned __int64)*(unsigned int *)(v12 + 24) - 14 )
  {
    v34 = *((_WORD *)v22 + 10);
    if ( (__ROR2__(v34 & 0xFF1F, 8) & 0x1FFF) == 0 && (v34 & 0x20) == 0 )
    {
      v35 = *(_DWORD *)(v22 + 26);
      v15 = (__int16 *)(v22 + 26);
      if ( (v35 & 0xF0) == 0xE0
        || (unsigned int)(v35 - 1) > 0xFFFFFFFD
        || !(_BYTE)v35
        || (v35 & 0xF0) == 0xF0
        || (_BYTE)v35 == 127 )
      {
        v5 = 5;
      }
      else
      {
        v36 = *(_DWORD *)(v22 + 30);
        v14 = (__int16 *)(v22 + 30);
        if ( (v36 & 0xF0) == 0xE0 )
        {
          if ( v29 == 17 )
            goto LABEL_47;
        }
        else if ( (unsigned int)(v36 - 1) <= 0xFFFFFFFD && (_BYTE)v36 && (v36 & 0xF0) != 0xF0 )
        {
LABEL_47:
          v37 = (unsigned __int8)v22[15];
          v38 = (__int16 *)(v22 + 38);
          v39 = v22 + 36;
          v40 = v22 + 40;
          v41 = v22 + 47;
          v42 = v22 + 46;
          goto LABEL_146;
        }
        v5 = 6;
      }
      goto LABEL_139;
    }
  }
  v73 = v90;
LABEL_183:
  v79 = *((_WORD *)v22 + 10);
  if ( (__ROR2__(v79 & 0xFF1F, 8) & 0x1FFF) != 0 || (v79 & 0x20) != 0 )
    v73 = 4;
LABEL_194:
  v59 = 1;
LABEL_195:
  LODWORD(v10) = (_DWORD)v92;
LABEL_196:
  v13 = 256;
LABEL_197:
  v6 = v89;
LABEL_198:
  v77 = a4;
  v80 = *a4;
  v78 = *a4;
  if ( *a4 && v73 != 30 && byte_1C0206F32 < 0 )
  {
    v81 = 0;
    do
    {
      v80 = (_QWORD *)*v80;
      ++v81;
    }
    while ( v80 );
    FlpLogFastPathRecvFailure((_DWORD)v10, v81, v91, v13, (__int64)v15, (__int64)v14, v73);
    v78 = *a4;
  }
LABEL_204:
  *v100 = (__int64)v78;
  v82 = v105;
  *v77 = v103;
  if ( v6 )
  {
    *v82 = v107;
    if ( v6 > 1 )
    {
      v83 = v6 - 1;
      v59 = v6;
      v84 = (__int64 *)&v109;
      v85 = (_QWORD **)v108;
      do
      {
        v86 = *v85;
        v85 += 3;
        v87 = *v84;
        v84 += 3;
        *v86 = v87;
        --v83;
      }
      while ( v83 );
    }
    *(_QWORD *)v108[3 * (unsigned int)(v59 - 1)] = v104;
  }
  else
  {
    *v82 = 0LL;
  }
  return v96;
}
