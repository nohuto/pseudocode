/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C00677A0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0067620 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     FlpAcceptPacket @ 0x1C01C4A0C (FlpAcceptPacket.c)
 *     FlpLogFastPathRecvFailure @ 0x1C01C4C34 (FlpLogFastPathRecvFailure.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD *a3, _QWORD **a4)
{
  __int64 v4; // r10
  unsigned int v6; // r9d
  __int64 v7; // rax
  unsigned int v8; // r15d
  unsigned __int16 v9; // r12
  _QWORD *v10; // rdi
  unsigned __int8 *v11; // rbx
  __int64 v12; // r14
  const IN6_ADDR *v13; // r8
  __int16 *v14; // r11
  __int64 v15; // rcx
  _BYTE *v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // esi
  unsigned int v19; // ebp
  _WORD *v20; // rbx
  unsigned int v21; // edx
  int v22; // ecx
  _WORD *v23; // rbx
  unsigned __int8 v24; // r12
  unsigned __int64 v25; // r15
  int v26; // eax
  unsigned __int64 v27; // rdx
  __int16 v28; // cx
  int v29; // eax
  int v30; // eax
  int v31; // edx
  int v32; // eax
  unsigned __int64 v33; // rdx
  unsigned int v34; // r14d
  __int16 v35; // si
  __int16 v36; // bp
  USHORT v37; // ax
  __int16 v38; // cx
  _WORD *v39; // r8
  unsigned int v40; // r14d
  _WORD *v41; // r9
  _BYTE *v42; // rcx
  _BYTE *v43; // rax
  int v44; // edx
  char v45; // si
  int v46; // eax
  unsigned int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // r8d
  unsigned int v51; // edx
  _DWORD *v52; // rax
  _QWORD *v53; // rax
  int v54; // ebx
  _QWORD *v55; // rcx
  int v56; // r8d
  _QWORD *v57; // r10
  _QWORD *v58; // rcx
  int v60; // eax
  int v61; // eax
  __int64 v62; // rcx
  _QWORD *v63; // rdx
  __int64 v64; // r10
  __int64 *v65; // r8
  _QWORD **v66; // r9
  _QWORD *v67; // rdx
  __int64 v68; // rcx
  __int64 *v69; // rax
  _BYTE *v70; // rax
  char v71; // al
  __int16 v72; // ax
  __int64 v73; // rax
  NL_ADDRESS_TYPE v74; // eax
  __int16 v75; // dx
  __int64 v76; // rax
  NL_ADDRESS_TYPE v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int16 v80; // cx
  int v81; // edx
  unsigned __int16 v82; // [rsp+40h] [rbp-158h]
  int v83; // [rsp+44h] [rbp-154h]
  unsigned int v84; // [rsp+48h] [rbp-150h]
  unsigned int v85; // [rsp+4Ch] [rbp-14Ch]
  char v86; // [rsp+50h] [rbp-148h]
  __int64 v89; // [rsp+60h] [rbp-138h]
  int v90; // [rsp+68h] [rbp-130h]
  _QWORD *v91; // [rsp+78h] [rbp-120h]
  unsigned int *v92; // [rsp+80h] [rbp-118h]
  __int64 *v93; // [rsp+88h] [rbp-110h]
  _QWORD *v94; // [rsp+90h] [rbp-108h] BYREF
  __int64 v95; // [rsp+98h] [rbp-100h] BYREF
  _QWORD *v96; // [rsp+A0h] [rbp-F8h]
  __int64 v97; // [rsp+A8h] [rbp-F0h]
  unsigned __int8 *v98; // [rsp+B0h] [rbp-E8h]
  _DWORD v99[2]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v100; // [rsp+C8h] [rbp-D0h]
  _QWORD v101[2]; // [rsp+D0h] [rbp-C8h] BYREF
  char v102; // [rsp+E0h] [rbp-B8h] BYREF

  v4 = a1;
  v96 = a3;
  v93 = &v95;
  v85 = 0;
  v91 = &v94;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = 0;
  v83 = 29;
  v95 = 0LL;
  v94 = 0LL;
  v9 = *(_WORD *)(v7 + 92);
  v84 = 0;
  v82 = v9;
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v86 = 1, (*(_DWORD *)(a1 + 1016) & 0x20) != 0) )
    v86 = 0;
  v10 = *a4;
  v11 = (unsigned __int8 *)&AddressFamilyInformation + 16 * (v9 & 1) + 2;
  v97 = 16LL * (v9 & 1);
  v98 = v11;
  v90 = 256;
  while ( 1 )
  {
    v12 = v10[1];
    *((_DWORD *)v10 + 35) = 0;
    v13 = 0LL;
    v89 = 0LL;
    v14 = 0LL;
    v15 = *(_QWORD *)(v12 + 8);
    v92 = (unsigned int *)v12;
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    {
      v16 = *(_BYTE **)(v15 + 24);
    }
    else
    {
      v70 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
      v15 = *(_QWORD *)(v12 + 8);
      v14 = 0LL;
      v4 = a1;
      v16 = v70;
      v6 = v85;
      v13 = 0LL;
    }
    v17 = *(unsigned int *)(v12 + 16);
    v18 = *v11 + 14;
    v19 = *(_DWORD *)(v15 + 40) - v17;
    if ( v19 < v18 )
      break;
    v20 = &v16[v17];
    if ( (v16[v17] & 1) != 0 )
    {
      v61 = memcmp(v20, &eui48_broadcast, 6uLL);
      v14 = 0LL;
      v4 = a1;
      v13 = 0LL;
      v6 = v85;
      v21 = 2 - (v61 != 0);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 <= 1 && v20[6] == *(_WORD *)((char *)&AddressFamilyInformation + v97) )
    {
      if ( v86 )
      {
        v71 = FlpAcceptPacket((_DWORD)v20, v21, v4, a2, 1, (__int64)v10);
        v14 = 0LL;
        v4 = a1;
        v13 = 0LL;
        v6 = v85;
        if ( !v71 )
        {
          v83 = 27;
          goto LABEL_79;
        }
      }
      v22 = *((_DWORD *)v10 + 36);
      v23 = v20 + 7;
      if ( v9 == 2 )
      {
        if ( (v22 & 0x20) == 0 )
        {
          v56 = 0;
          v54 = 1;
          goto LABEL_68;
        }
        v24 = *((_BYTE *)v23 + 9);
        v25 = (unsigned __int16)__ROR2__(v23[1], 8);
        if ( v24 == 6 )
        {
          if ( (v22 & 8) == 0 )
            goto LABEL_118;
          v26 = 20;
          v27 = 40LL;
          goto LABEL_17;
        }
        if ( v24 == 17 )
        {
          if ( (v22 & 0x10) == 0 )
          {
LABEL_115:
            v56 = 2;
            goto LABEL_113;
          }
          v26 = 8;
          v27 = 28LL;
LABEL_17:
          if ( v19 < v18 + v26 )
            goto LABEL_207;
          if ( *(_BYTE *)v23 != 69 )
          {
            v56 = 8;
            goto LABEL_204;
          }
          if ( v25 < v27
            || v25 > (unsigned __int64)*(unsigned int *)(v12 + 24) - 14
            || (v28 = v23[3], (__ROR2__(v28 & 0xFF1F, 8) & 0x1FFF) != 0)
            || (v28 & 0x20) != 0 )
          {
            v56 = v83;
LABEL_204:
            v80 = v23[3];
            if ( (__ROR2__(v80 & 0xFF1F, 8) & 0x1FFF) != 0 || (v80 & 0x20) != 0 )
              v56 = 4;
LABEL_113:
            v9 = v82;
            v54 = 1;
LABEL_114:
            v8 = v84;
            goto LABEL_68;
          }
          v29 = *((_DWORD *)v23 + 3);
          v14 = v23 + 6;
          if ( (v29 & 0xF0) != 0xE0 && v29 != -1 && v29 && (_BYTE)v29 != 0 && (v29 & 0xF0) != 240 && (_BYTE)v29 != 127 )
          {
            v30 = *((_DWORD *)v23 + 4);
            v13 = (const IN6_ADDR *)(v23 + 8);
            v89 = (__int64)(v23 + 8);
            v31 = v30 & 0xF0;
            if ( v31 == 224 )
              goto LABEL_75;
            if ( (unsigned int)(v30 - 1) <= 0xFFFFFFFD && (_BYTE)v30 != 0 && v31 != 240 )
            {
LABEL_76:
              v40 = *((unsigned __int8 *)v23 + 1);
              v39 = v23 + 11;
              v41 = v23 + 13;
              v42 = (char *)v23 + 33;
              v43 = v23 + 16;
              goto LABEL_51;
            }
            if ( v31 == 224 )
            {
LABEL_75:
              if ( v24 == 17 )
                goto LABEL_76;
            }
            goto LABEL_201;
          }
LABEL_77:
          v83 = 5;
        }
LABEL_78:
        v9 = v82;
        v8 = v84;
LABEL_79:
        v60 = v83;
        goto LABEL_86;
      }
      v24 = *((_BYTE *)v23 + 6);
      LODWORD(v25) = (unsigned __int16)__ROR2__(v23[2], 8) + 40;
      if ( v24 == 6 )
      {
        if ( (v22 & 8) == 0 )
        {
LABEL_118:
          v9 = v82;
          v54 = 1;
          v8 = v84;
          v56 = 1;
          goto LABEL_68;
        }
        v32 = 20;
        v33 = 60LL;
      }
      else
      {
        if ( v24 != 17 )
          goto LABEL_78;
        if ( (v22 & 0x10) == 0 )
          goto LABEL_115;
        v32 = 8;
        v33 = 48LL;
      }
      if ( v19 < v18 + v32 )
      {
LABEL_207:
        v56 = 10;
        goto LABEL_113;
      }
      v34 = *(_DWORD *)v23;
      if ( (*(_BYTE *)v23 & 0xF0) != 0x60
        || (unsigned int)v25 < v33
        || (unsigned int)v25 > (unsigned __int64)v92[6] - 14 )
      {
        v56 = v83;
        goto LABEL_113;
      }
      v14 = v23 + 4;
      if ( *((_BYTE *)v23 + 8) == 0xFF )
        goto LABEL_77;
      v35 = *v14;
      if ( !*v14 && !v23[5] && !v23[6] && !v23[7] && !v23[8] && !v23[9] && !v23[10] && !v23[11] )
        goto LABEL_77;
      v36 = v23[8];
      if ( ((v36 & 0xFFFD) != 0 || v23[9] != 0xFE5E)
        && (v35
         || ((v72 = v23[5]) != 0
          || (v23[6] || v23[7] || v36 || v23[9] || !v23[10] && !*((_BYTE *)v23 + 22) && *((_BYTE *)v23 + 23) <= 1u)
          && (v23[6] || v23[7] || v36 || v23[9] != 0xFFFF))
         && (v72 || v23[6] || v23[7] || v36 != -1 || v23[9])) )
      {
        if ( v35 == in6addr_6to4prefix.u.Word[0] )
        {
          v73 = 1LL;
          goto LABEL_158;
        }
      }
      else
      {
        v73 = 6LL;
LABEL_158:
        v74 = Ipv4AddressType((const UCHAR *)&v14[v73]);
        v14 = v23 + 4;
        v13 = 0LL;
        v4 = a1;
        v6 = v85;
        if ( v74 != NlatUnicast )
          goto LABEL_77;
      }
      if ( !v35 && !v14[1] && !v14[2] && !v14[3] && !v36 && !v14[5] && !v14[6] && v14[7] == 256 )
        goto LABEL_77;
      v13 = (const IN6_ADDR *)(v23 + 12);
      v89 = (__int64)(v23 + 12);
      if ( *((_BYTE *)v23 + 24) == 0xFF )
      {
        if ( v24 == 17 )
          goto LABEL_50;
      }
      else
      {
        v37 = v13->u.Word[0];
        if ( v13->u.Word[0] || v23[13] || v23[14] || v23[15] || v23[16] || v23[17] || v23[18] || v23[19] )
        {
          v38 = v23[16];
          if ( ((v38 & 0xFFFD) != 0 || v23[17] != 0xFE5E)
            && (v37
             || ((v75 = v23[13]) != 0
              || (v23[14] || v23[15]
                          || v38
                          || v23[17]
                          || !v23[18] && !*((_BYTE *)v23 + 38) && *((_BYTE *)v23 + 39) <= 1u)
              && (v23[14] || v23[15] || v38 || v23[17] != 0xFFFF))
             && (v75 || v23[14] || v23[15] || v38 != -1 || v23[17])) )
          {
            if ( v37 != in6addr_6to4prefix.u.Word[0] )
              goto LABEL_50;
            v76 = 2LL;
          }
          else
          {
            v76 = 12LL;
          }
          v77 = Ipv4AddressType(&v13->u.Byte[v76]);
          v14 = v23 + 4;
          v4 = a1;
          if ( v77 == NlatUnicast )
          {
LABEL_50:
            v39 = v23 + 21;
            v40 = v34 >> 12;
            v41 = v23 + 23;
            v42 = (char *)v23 + 53;
            v43 = v23 + 26;
LABEL_51:
            v44 = v24;
            v45 = 0;
            if ( v24 == 6 )
            {
              if ( *v43 >> 4 != 5 )
              {
                v56 = 17;
                v90 = 6;
                goto LABEL_113;
              }
              v45 = *v42 & 8;
            }
            else
            {
              v9 = v82;
              if ( v82 == 23 && !*v41 )
              {
                v56 = 18;
                v90 = v44;
                v54 = 1;
                goto LABEL_114;
              }
              if ( *v39 == 0x9411 )
              {
                v56 = 9;
                v90 = v44;
                v54 = 1;
                goto LABEL_114;
              }
            }
            NetioInitializeNetBufferListAndFirstNetBufferContext(v10, FlpReturnNetBufferListChain, v4, v41);
            v4 = a1;
            v92[23] ^= (v92[23] ^ v40) & 3;
            v46 = *((_DWORD *)v10 + 34);
            v47 = v46 | 0x80000000;
            v48 = v46 & 0x7FFFFFFF;
            if ( !v45 )
              v47 = v48;
            *((_DWORD *)v10 + 34) = v47 | 0x20000000;
            v49 = v92[6] - v25 - 14;
            v92[6] -= v49;
            v92[22] += v49;
            v10[14] = v23;
            if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
              v10[34] = *(unsigned int *)(a1 + 936);
            v8 = v84;
            v50 = *((_DWORD *)v10 + 52);
            v51 = 0;
            if ( v84 )
            {
              v52 = v99;
              while ( *v52 != v50 )
              {
                ++v51;
                v52 += 6;
                if ( v51 >= v84 )
                  goto LABEL_62;
              }
              v53 = (_QWORD *)v101[3 * v51];
              v101[3 * v51] = v10;
              *v53 = v10;
            }
LABEL_62:
            if ( v51 == v84 )
            {
              if ( v84 == 6 )
              {
                v69 = v93;
                v93 = v10;
                *v69 = (__int64)v10;
              }
              else
              {
                v8 = ++v84;
                v62 = 3LL * v51;
                v99[2 * v62] = v50;
                v101[v62 - 1] = v10;
                v101[v62] = v10;
              }
            }
            v6 = ++v85;
LABEL_64:
            v54 = 1;
            goto LABEL_65;
          }
          v13 = (const IN6_ADDR *)(v23 + 12);
        }
        if ( !IN6_IS_ADDR_UNSPECIFIED(v13) )
          IN6_IS_ADDR_ISATAP(v79, v78, v13);
      }
LABEL_201:
      v83 = 6;
      goto LABEL_78;
    }
    v60 = 6;
    v83 = 6;
LABEL_86:
    v63 = v91;
    v91 = v10;
    *v63 = v10;
    if ( v60 == 29 )
      goto LABEL_64;
    v54 = 1;
    if ( byte_1C020ACB2 < 0 )
    {
      FlpLogFastPathRecvFailure((_DWORD)v10, 1, v9, 256, (__int64)v14, (__int64)v13, v83);
      v4 = a1;
      v6 = v85;
      v83 = 29;
    }
LABEL_65:
    *a4 = (_QWORD *)**a4;
    *v10 = 0LL;
    v10 = *a4;
    v55 = *a4;
    if ( !*a4 )
      goto LABEL_72;
    v9 = v82;
    v11 = v98;
  }
  v54 = 1;
  v56 = 7;
LABEL_68:
  v57 = *a4;
  v55 = *a4;
  if ( *a4 && v56 != 29 && byte_1C020ACB2 < 0 )
  {
    v81 = 0;
    do
    {
      v57 = (_QWORD *)*v57;
      ++v81;
    }
    while ( v57 );
    FlpLogFastPathRecvFailure((_DWORD)v10, v81, v9, v90, (__int64)v14, v89, v56);
    v55 = *a4;
  }
  v6 = v85;
LABEL_72:
  *v91 = v55;
  v58 = v96;
  *a4 = v94;
  if ( v8 )
  {
    *v58 = v100;
    if ( v8 > 1 )
    {
      v64 = v8 - 1;
      v54 = v8;
      v65 = (__int64 *)&v102;
      v66 = (_QWORD **)v101;
      do
      {
        v67 = *v66;
        v66 += 3;
        v68 = *v65;
        v65 += 3;
        *v67 = v68;
        --v64;
      }
      while ( v64 );
      v6 = v85;
    }
    *(_QWORD *)v101[3 * (unsigned int)(v54 - 1)] = v95;
  }
  else
  {
    *v58 = 0LL;
  }
  return v6;
}
