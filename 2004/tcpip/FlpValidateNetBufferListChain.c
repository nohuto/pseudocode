/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0081FD0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0081E40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00739C0 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     FlpAcceptPacket @ 0x1C01C0B7C (FlpAcceptPacket.c)
 *     FlpLogFastPathRecvFailure @ 0x1C01C0D98 (FlpLogFastPathRecvFailure.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD *a3, _QWORD **a4)
{
  __int64 v4; // r13
  __int64 v5; // rax
  _QWORD **v6; // r11
  int v7; // ecx
  unsigned int v8; // r15d
  _QWORD *v9; // r14
  unsigned __int8 *v10; // rbx
  __int64 v11; // rbp
  int v12; // r12d
  __int64 v13; // r9
  __int64 v14; // rcx
  __int16 *v15; // r10
  char *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  unsigned int v19; // ebx
  unsigned int v20; // esi
  char *v21; // rdi
  unsigned int v22; // edx
  int v23; // ecx
  unsigned __int8 v24; // r13
  unsigned __int64 v25; // rbp
  int v26; // eax
  unsigned __int64 v27; // rcx
  __int16 v28; // cx
  int v29; // eax
  int v30; // eax
  __int16 *v31; // rbx
  int v32; // r9d
  unsigned int v33; // esi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // bl
  int v39; // eax
  unsigned int v40; // ecx
  int v41; // eax
  int v42; // eax
  int v43; // r8d
  __int64 v44; // rdx
  _DWORD *v45; // rax
  int v46; // ecx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  _QWORD *v49; // rcx
  int v50; // r10d
  int v51; // r8d
  _QWORD *v52; // r9
  _QWORD *v53; // rcx
  int v54; // eax
  __int64 *v56; // r8
  _QWORD **v57; // r9
  __int64 v58; // r10
  _QWORD *v59; // rdx
  __int64 v60; // rcx
  int v61; // eax
  _QWORD *v62; // rax
  unsigned int v63; // edx
  int v64; // eax
  unsigned __int64 v65; // rcx
  unsigned int v66; // esi
  __int16 v67; // bx
  __int16 v68; // bp
  __int64 *v69; // rax
  __int16 v70; // ax
  __int16 v71; // cx
  char *v72; // rax
  char v73; // al
  __int16 v74; // ax
  __int64 v75; // rax
  NL_ADDRESS_TYPE v76; // eax
  __int16 v77; // dx
  __int64 v78; // rax
  NL_ADDRESS_TYPE v79; // eax
  int v80; // edx
  unsigned __int16 v81; // [rsp+40h] [rbp-158h]
  __int16 *v82; // [rsp+48h] [rbp-150h]
  char v83; // [rsp+50h] [rbp-148h]
  __int64 v85; // [rsp+58h] [rbp-140h]
  unsigned int v87; // [rsp+68h] [rbp-130h]
  int v88; // [rsp+6Ch] [rbp-12Ch]
  unsigned int v90; // [rsp+78h] [rbp-120h]
  _QWORD *v91; // [rsp+80h] [rbp-118h]
  _DWORD *v92; // [rsp+88h] [rbp-110h]
  __int64 *v93; // [rsp+90h] [rbp-108h]
  _QWORD *v94; // [rsp+98h] [rbp-100h] BYREF
  __int64 v95; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD *v96; // [rsp+A8h] [rbp-F0h]
  __int64 v97; // [rsp+B0h] [rbp-E8h]
  unsigned __int8 *i; // [rsp+B8h] [rbp-E0h]
  _DWORD v99[2]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v100; // [rsp+C8h] [rbp-D0h]
  _QWORD v101[2]; // [rsp+D0h] [rbp-C8h] BYREF
  char v102; // [rsp+E0h] [rbp-B8h] BYREF

  v96 = a3;
  v93 = &v95;
  v91 = &v94;
  v4 = a1;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = a4;
  v7 = *(_DWORD *)(a1 + 220);
  v8 = 0;
  v81 = *(_WORD *)(v5 + 92);
  v87 = 0;
  v95 = 0LL;
  v94 = 0LL;
  if ( (v7 & 0x24) == 0 || (v83 = 1, (*(_DWORD *)(v4 + 1016) & 0x20) != 0) )
    v83 = 0;
  v9 = *a4;
  v10 = (unsigned __int8 *)&AddressFamilyInformation + 16 * (v81 & 1) + 2;
  v97 = 16LL * (v81 & 1);
  for ( i = v10; ; v10 = i )
  {
    v11 = v9[1];
    *((_DWORD *)v9 + 35) = 0;
    v12 = 256;
    v13 = 0LL;
    v85 = 0LL;
    v14 = *(_QWORD *)(v11 + 8);
    v15 = 0LL;
    v92 = (_DWORD *)v11;
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    {
      v16 = *(char **)(v14 + 24);
    }
    else
    {
      v72 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
      v13 = 0LL;
      v16 = v72;
      v14 = *(_QWORD *)(v11 + 8);
      v15 = 0LL;
      v6 = a4;
    }
    v17 = *(unsigned int *)(v11 + 16);
    v18 = *(unsigned __int8 *)(v4 + 984);
    v19 = v18 + *v10;
    v20 = *(_DWORD *)(v14 + 40) - v17;
    v88 = v18;
    v21 = &v16[v17];
    if ( v20 < v19 )
    {
      v50 = 7;
LABEL_204:
      v31 = 0LL;
      goto LABEL_59;
    }
    if ( *(_DWORD *)(v4 + 216) )
      break;
    if ( (*v21 & 1) != 0 )
    {
      v61 = memcmp(v21, &eui48_broadcast, 6uLL);
      v13 = 0LL;
      v6 = a4;
      v15 = 0LL;
      v18 = v88;
      v22 = 2 - (v61 != 0);
    }
    else
    {
      v22 = 0;
    }
    if ( v22 <= 1 && *((_WORD *)v21 + 6) == *(_WORD *)((char *)&AddressFamilyInformation + v97) )
    {
      if ( !v83 )
        goto LABEL_13;
      v73 = FlpAcceptPacket((_DWORD)v21, v22, v4, a2, 1, (__int64)v9);
      v13 = 0LL;
      v6 = a4;
      v15 = 0LL;
      if ( v73 )
      {
        v18 = v88;
LABEL_13:
        v21 += 14;
        break;
      }
      v46 = 27;
    }
    else
    {
      v46 = 6;
    }
LABEL_73:
    v62 = v91;
    v91 = v9;
    *v62 = v9;
    if ( byte_1C0206D42 < 0 )
    {
      FlpLogFastPathRecvFailure((_DWORD)v9, 1, v81, v12, (__int64)v15, v13, v46);
LABEL_55:
      v6 = a4;
    }
    *v6 = (_QWORD *)**v6;
    *v9 = 0LL;
    v9 = *v6;
    v49 = *v6;
    if ( !*v6 )
      goto LABEL_62;
  }
  v23 = *((_DWORD *)v9 + 36);
  if ( v81 != 2 )
  {
    v24 = v21[6];
    v63 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 2), 8) + 40;
    v90 = v63;
    if ( v24 == 6 )
    {
      if ( (v23 & 8) == 0 )
      {
LABEL_194:
        v50 = 1;
        goto LABEL_204;
      }
      v64 = 20;
      v65 = 60LL;
    }
    else
    {
      if ( v24 != 17 )
        goto LABEL_111;
      if ( (v23 & 0x10) == 0 )
        goto LABEL_199;
      v64 = 8;
      v65 = 48LL;
    }
    if ( v20 < v19 + v64 )
    {
LABEL_198:
      v50 = 10;
      goto LABEL_204;
    }
    v66 = *(_DWORD *)v21;
    if ( (*v21 & 0xF0) != 0x60 )
    {
      v50 = 31;
      goto LABEL_204;
    }
    if ( v63 < v65 || v63 > *(_DWORD *)(v11 + 24) - v18 )
    {
LABEL_196:
      v50 = 30;
      goto LABEL_204;
    }
    v15 = (__int16 *)(v21 + 8);
    v85 = (__int64)(v21 + 8);
    if ( v21[8] == -1 )
      goto LABEL_48;
    v67 = *v15;
    if ( !*v15
      && !*((_WORD *)v21 + 5)
      && !*((_WORD *)v21 + 6)
      && !*((_WORD *)v21 + 7)
      && !*((_WORD *)v21 + 8)
      && !*((_WORD *)v21 + 9)
      && !*((_WORD *)v21 + 10)
      && !*((_WORD *)v21 + 11) )
    {
      goto LABEL_48;
    }
    v68 = *((_WORD *)v21 + 8);
    if ( ((v68 & 0xFFFD) != 0 || *((_WORD *)v21 + 9) != 0xFE5E)
      && (v67
       || ((v74 = *((_WORD *)v21 + 5)) != 0
        || (*((_WORD *)v21 + 6)
         || *((_WORD *)v21 + 7)
         || v68
         || *((_WORD *)v21 + 9)
         || !*((_WORD *)v21 + 10) && !v21[22] && (unsigned __int8)v21[23] <= 1u)
        && (*((_WORD *)v21 + 6) || *((_WORD *)v21 + 7) || v68 || *((_WORD *)v21 + 9) != 0xFFFF))
       && (v74 || *((_WORD *)v21 + 6) || *((_WORD *)v21 + 7) || v68 != -1 || *((_WORD *)v21 + 9))) )
    {
      if ( v67 != in6addr_6to4prefix.u.Word[0] )
      {
LABEL_88:
        if ( v67 || v15[1] || v15[2] || v15[3] || v68 || v15[5] || v15[6] || v15[7] != 256 )
        {
          v31 = (__int16 *)(v21 + 24);
          v82 = (__int16 *)(v21 + 24);
          if ( v21[24] == -1 )
          {
            v32 = 3;
LABEL_91:
            LODWORD(v25) = v90;
            v34 = 42LL;
            v33 = v66 >> 12;
            v35 = 46LL;
            v36 = 53LL;
            v37 = 52LL;
            goto LABEL_35;
          }
          v70 = *v31;
          if ( !*v31
            && !*((_WORD *)v21 + 13)
            && !*((_WORD *)v21 + 14)
            && !*((_WORD *)v21 + 15)
            && !*((_WORD *)v21 + 16)
            && !*((_WORD *)v21 + 17)
            && !*((_WORD *)v21 + 18)
            && !*((_WORD *)v21 + 19) )
          {
            v32 = 0;
            goto LABEL_91;
          }
          v71 = *((_WORD *)v21 + 16);
          if ( ((v71 & 0xFFFD) != 0 || *((_WORD *)v21 + 17) != 0xFE5E)
            && (v70
             || ((v77 = *((_WORD *)v21 + 13)) != 0
              || (*((_WORD *)v21 + 14)
               || *((_WORD *)v21 + 15)
               || v71
               || *((_WORD *)v21 + 17)
               || !*((_WORD *)v21 + 18) && !v21[38] && (unsigned __int8)v21[39] <= 1u)
              && (*((_WORD *)v21 + 14) || *((_WORD *)v21 + 15) || v71 || *((_WORD *)v21 + 17) != 0xFFFF))
             && (v77 || *((_WORD *)v21 + 14) || *((_WORD *)v21 + 15) || v71 != -1 || *((_WORD *)v21 + 17))) )
          {
            if ( v70 != in6addr_6to4prefix.u.Word[0] )
            {
              v32 = 1;
              goto LABEL_91;
            }
            v78 = 1LL;
          }
          else
          {
            v78 = 6LL;
          }
          v79 = Ipv4AddressType((const UCHAR *)&v31[v78]);
          v6 = a4;
          v32 = 1;
          if ( v79 != NlatUnicast )
            v32 = 5;
          goto LABEL_91;
        }
LABEL_48:
        v46 = 5;
LABEL_49:
        v4 = a1;
        goto LABEL_73;
      }
      v75 = 1LL;
    }
    else
    {
      v75 = 6LL;
    }
    v76 = Ipv4AddressType((const UCHAR *)&v15[v75]);
    v6 = a4;
    v13 = 0LL;
    v15 = (__int16 *)(v21 + 8);
    if ( v76 != NlatUnicast )
      goto LABEL_48;
    goto LABEL_88;
  }
  if ( (v23 & 0x20) == 0 )
  {
    v50 = 0;
    goto LABEL_204;
  }
  v24 = v21[9];
  v25 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 1), 8);
  if ( v24 == 6 )
  {
    if ( (v23 & 8) == 0 )
      goto LABEL_194;
    v26 = 20;
    v27 = 40LL;
    goto LABEL_19;
  }
  if ( v24 != 17 )
  {
LABEL_111:
    v46 = 29;
    goto LABEL_49;
  }
  if ( (v23 & 0x10) == 0 )
  {
LABEL_199:
    v50 = 2;
    goto LABEL_204;
  }
  v26 = 8;
  v27 = 28LL;
LABEL_19:
  if ( v20 < v19 + v26 )
    goto LABEL_198;
  if ( *v21 != 69 )
  {
    v50 = 8;
    goto LABEL_204;
  }
  if ( v25 < v27 || (unsigned int)v25 > v92[6] - v18 )
    goto LABEL_196;
  v28 = *((_WORD *)v21 + 3);
  if ( (__ROR2__(v28 & 0xFF1F, 8) & 0x1FFF) != 0 || (v28 & 0x20) != 0 )
  {
    v50 = 4;
    goto LABEL_204;
  }
  v29 = *((_DWORD *)v21 + 3);
  v15 = (__int16 *)(v21 + 12);
  v85 = (__int64)(v21 + 12);
  if ( (v29 & 0xF0) == 0xE0
    || (unsigned int)(v29 - 1) > 0xFFFFFFFD
    || (_BYTE)v29 == 0
    || (*((_DWORD *)v21 + 3) & 0xF0) == 240
    || (_BYTE)v29 == 127 )
  {
    goto LABEL_48;
  }
  v30 = *((_DWORD *)v21 + 4);
  v31 = (__int16 *)(v21 + 16);
  v82 = (__int16 *)(v21 + 16);
  if ( (v30 & 0xF0) == 0xE0 )
  {
    v32 = 3;
  }
  else if ( v30 == -1 )
  {
    v32 = 4;
  }
  else if ( v30 )
  {
    if ( (_BYTE)v30 != 0 && (*((_DWORD *)v21 + 4) & 0xF0) != 240 )
      v32 = 1;
    else
      v32 = 5;
  }
  else
  {
    v32 = 0;
  }
  LOBYTE(v33) = v21[1];
  v34 = 22LL;
  v35 = 26LL;
  v36 = 33LL;
  v37 = 32LL;
LABEL_35:
  v12 = v24;
  if ( v24 == 6 )
  {
    if ( v32 == 1 )
    {
      if ( (unsigned __int8)v21[v37] >> 4 == 5 )
      {
        v38 = v21[v36] & 8;
LABEL_39:
        v4 = a1;
        NetioInitializeNetBufferListAndFirstNetBufferContext(v9, FlpReturnNetBufferListChain, a1);
        v92[23] ^= ((unsigned __int8)v33 ^ (unsigned __int8)v92[23]) & 3;
        v39 = *((_DWORD *)v9 + 34);
        v40 = v39 | 0x80000000;
        v41 = v39 & 0x7FFFFFFF;
        if ( !v38 )
          v40 = v41;
        *((_DWORD *)v9 + 34) = v40 | 0x20000000;
        v42 = v92[6];
        v92[22] += v42 - v25 - v88;
        v92[6] = v88 + v25;
        v9[14] = v21;
        if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
          v9[34] = *(unsigned int *)(a1 + 936);
        v43 = *((_DWORD *)v9 + 52);
        v44 = 0LL;
        if ( v8 )
        {
          v45 = v99;
          while ( *v45 != v43 )
          {
            v44 = (unsigned int)(v44 + 1);
            v45 += 6;
            if ( (unsigned int)v44 >= v8 )
              goto LABEL_51;
          }
          v47 = (_QWORD *)v101[3 * v44];
          v101[3 * v44] = v9;
          *v47 = v9;
        }
LABEL_51:
        if ( (_DWORD)v44 == v8 )
        {
          if ( v8 == 6 )
          {
            v69 = v93;
            v93 = v9;
            *v69 = (__int64)v9;
          }
          else
          {
            v48 = 3 * v44;
            ++v8;
            v99[2 * v48] = v43;
            v101[v48 - 1] = v9;
            v101[v48] = v9;
          }
        }
        ++v87;
        goto LABEL_55;
      }
      v50 = 17;
      v12 = 6;
LABEL_59:
      v51 = v81;
      goto LABEL_60;
    }
    v13 = (__int64)v82;
    v46 = 6;
    v15 = (__int16 *)v85;
    v12 = 6;
    goto LABEL_49;
  }
  if ( ((v32 - 1) & 0xFFFFFFFD) != 0 )
  {
    v13 = (__int64)v82;
    v46 = 6;
    v15 = (__int16 *)v85;
    goto LABEL_49;
  }
  v51 = v81;
  v38 = 0;
  if ( v81 == 23 && !*(_WORD *)&v21[v35] )
  {
    v31 = v82;
    v50 = 18;
    goto LABEL_60;
  }
  if ( *(_WORD *)&v21[v34] != 0x9411 )
    goto LABEL_39;
  v31 = v82;
  v50 = 9;
LABEL_60:
  v52 = *v6;
  v49 = *v6;
  if ( *v6 && byte_1C0206D42 < 0 )
  {
    v80 = 0;
    do
    {
      v52 = (_QWORD *)*v52;
      ++v80;
    }
    while ( v52 );
    FlpLogFastPathRecvFailure((_DWORD)v9, v80, v51, v12, v85, (__int64)v31, v50);
    v6 = a4;
    v49 = *a4;
  }
LABEL_62:
  *v91 = v49;
  v53 = v96;
  *v6 = v94;
  if ( v8 )
  {
    *v53 = v100;
    if ( v8 > 1 )
    {
      v56 = (__int64 *)&v102;
      v54 = v8;
      v57 = (_QWORD **)v101;
      v58 = v8 - 1;
      do
      {
        v59 = *v57;
        v57 += 3;
        v60 = *v56;
        v56 += 3;
        *v59 = v60;
        --v58;
      }
      while ( v58 );
    }
    else
    {
      v54 = 1;
    }
    *(_QWORD *)v101[3 * (unsigned int)(v54 - 1)] = v95;
  }
  else
  {
    *v53 = 0LL;
  }
  return v87;
}
