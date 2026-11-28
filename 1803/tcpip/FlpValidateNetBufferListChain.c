/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0015C20
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0015AA0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0017AD0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C012EA5C (IN6_IS_ADDR_ISATAP.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C0154958 (McTemplateK0pqqqqqbqbqqq.c)
 *     FlpAcceptPacket @ 0x1C01A9178 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD **a3)
{
  _QWORD **v3; // r11
  __int64 v4; // r10
  _QWORD *v5; // rbx
  __int16 v6; // r15
  _QWORD *v7; // r13
  __int64 v8; // rbp
  __int64 v9; // r12
  int *v10; // r14
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // rax
  unsigned int v15; // esi
  char *v16; // rbx
  __int64 v17; // rdx
  int v18; // ecx
  char *v19; // r14
  unsigned __int8 v20; // r15
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // r9
  int v23; // eax
  unsigned __int64 v24; // rdx
  __int16 v25; // cx
  int v26; // eax
  __int16 *v27; // r8
  int v28; // eax
  int v29; // edx
  unsigned int v30; // ebp
  char *v31; // rcx
  int v32; // edi
  char v33; // bl
  int v34; // eax
  unsigned int v35; // eax
  int v36; // ecx
  unsigned int v37; // edx
  _QWORD *v38; // rcx
  int v39; // r10d
  _QWORD *v40; // rcx
  __int64 result; // rax
  int v42; // eax
  unsigned int v43; // r9d
  int v44; // eax
  unsigned __int64 v45; // rdx
  unsigned int v46; // ebp
  __int16 v47; // bx
  __int16 v48; // si
  USHORT v49; // di
  const IN6_ADDR *v50; // r8
  USHORT v51; // ax
  __int16 v52; // cx
  _BYTE *v53; // rax
  char v54; // al
  __int16 v55; // ax
  __int64 v56; // rax
  NL_ADDRESS_TYPE v57; // eax
  __int16 v58; // dx
  __int64 v59; // rax
  NL_ADDRESS_TYPE v60; // eax
  __int16 v61; // cx
  int v62; // eax
  char v63; // r9
  int v64; // ecx
  int v65; // eax
  __int16 v66; // [rsp+80h] [rbp-78h]
  unsigned int v67; // [rsp+84h] [rbp-74h]
  char v68; // [rsp+88h] [rbp-70h]
  unsigned int v69; // [rsp+8Ch] [rbp-6Ch]
  __int64 v70; // [rsp+90h] [rbp-68h]
  int *v71; // [rsp+98h] [rbp-60h]
  _QWORD *v72; // [rsp+A0h] [rbp-58h]
  __int64 v73; // [rsp+A8h] [rbp-50h]
  char v77; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v72 = 0LL;
  v4 = a1;
  v67 = 0;
  v5 = 0LL;
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v66 = v6;
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v77 = 1, (*(_DWORD *)(a1 + 1016) & 0x20) != 0) )
    v77 = 0;
  v7 = *a3;
  v8 = 16LL * (v6 & 1);
  v73 = v8;
  v68 = 0;
  while ( 1 )
  {
    v9 = v7[1];
    *((_DWORD *)v7 + 35) = 0;
    v10 = 0LL;
    v70 = 0LL;
    v11 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(_BYTE **)(v11 + 24);
    }
    else
    {
      v53 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
      v11 = *(_QWORD *)(v9 + 8);
      v4 = a1;
      v12 = v53;
      v3 = a3;
    }
    v13 = *((unsigned __int8 *)&AddressFamilyInformation + v8 + 2) + 14;
    v14 = *(unsigned int *)(v9 + 16);
    v15 = *(_DWORD *)(v11 + 40) - v14;
    if ( v15 < v13 )
    {
      v39 = 7;
      goto LABEL_62;
    }
    v16 = &v12[v14];
    if ( (v12[v14] & 1) != 0 )
    {
      v42 = memcmp(v16, &eui48_broadcast, 6uLL);
      v4 = a1;
      v3 = a3;
      v17 = 2 - (unsigned int)(v42 != 0);
    }
    else
    {
      v17 = 0LL;
    }
    if ( *((_WORD *)v16 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v8) || (unsigned int)v17 > 1 )
    {
      v5 = v72;
      v39 = 6;
      goto LABEL_62;
    }
    if ( v77 )
    {
      v54 = FlpAcceptPacket(v16, v17, v4, a2);
      v3 = a3;
      if ( !v54 )
      {
        v5 = v72;
        v39 = 27;
        goto LABEL_62;
      }
      v4 = a1;
    }
    v18 = *((_DWORD *)v7 + 36);
    v19 = v16 + 14;
    if ( v6 == 2 )
    {
      if ( (v18 & 0x20) == 0 )
      {
        v5 = v72;
        v39 = 0;
        v10 = 0LL;
        goto LABEL_62;
      }
      v20 = v16[23];
      v21 = __ROR2__(*((_WORD *)v16 + 8), 8);
      v22 = v21;
      v69 = v21;
      if ( v20 == 6 )
      {
        if ( (v18 & 8) == 0 )
          goto LABEL_174;
        v23 = 20;
        v24 = 40LL;
      }
      else
      {
        if ( v20 != 17 )
          goto LABEL_90;
        if ( (v18 & 0x10) == 0 )
          goto LABEL_181;
        v23 = 8;
        v24 = 28LL;
      }
      if ( v15 < v13 + v23 )
        goto LABEL_180;
      if ( *v19 != 69
        || v22 < v24
        || v22 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14
        || (v25 = *((_WORD *)v16 + 10), (__ROR2__(v25 & 0xFF1F, 8) & 0x1FFF) != 0)
        || (v25 & 0x20) != 0 )
      {
        v61 = *((_WORD *)v16 + 10);
        if ( (__ROR2__(v61 & 0xFF1F, 8) & 0x1FFF) != 0 )
          goto LABEL_179;
        v62 = 8;
        if ( *v19 == 69 )
          v62 = 28;
        v39 = v62;
        if ( (v61 & 0x20) != 0 )
        {
LABEL_179:
          v5 = v72;
          v39 = 4;
          v10 = 0LL;
          v6 = v66;
          goto LABEL_62;
        }
LABEL_91:
        v10 = 0LL;
        v5 = v72;
        v27 = 0LL;
        v6 = v66;
LABEL_44:
        v37 = v67;
        goto LABEL_47;
      }
      v26 = *(_DWORD *)(v16 + 26);
      v27 = (__int16 *)(v16 + 26);
      v70 = (__int64)(v16 + 26);
      if ( (v26 & 0xF0) == 0xE0
        || v26 == -1
        || !v26
        || (_BYTE)v26 == 0
        || (*(_DWORD *)(v16 + 26) & 0xF0) == 240
        || (_BYTE)v26 == 127 )
      {
        goto LABEL_43;
      }
      v28 = *(_DWORD *)(v16 + 30);
      v71 = (int *)(v16 + 30);
      v29 = v28 & 0xF0;
      if ( v29 != 224 )
      {
        if ( (unsigned int)(v28 - 1) <= 0xFFFFFFFD && (_BYTE)v28 != 0 && v29 != 240 )
        {
LABEL_33:
          LOWORD(v30) = (unsigned __int8)v16[15];
          v31 = v16 + 34;
          goto LABEL_34;
        }
        if ( v29 != 224 )
        {
LABEL_100:
          v5 = v72;
          v10 = (int *)(v19 + 16);
          v27 = (__int16 *)v70;
          v39 = 6;
          v6 = v66;
          goto LABEL_44;
        }
      }
      if ( v20 != 17 )
        goto LABEL_100;
      goto LABEL_33;
    }
    v20 = v16[20];
    v43 = (unsigned __int16)__ROR2__(*((_WORD *)v16 + 9), 8) + 40;
    v69 = v43;
    if ( v20 == 6 )
    {
      if ( (v18 & 8) == 0 )
      {
LABEL_174:
        v5 = v72;
        v39 = 1;
        v10 = 0LL;
        v6 = v66;
        goto LABEL_62;
      }
      v44 = 20;
      v45 = 60LL;
    }
    else
    {
      if ( v20 != 17 )
        goto LABEL_90;
      if ( (v18 & 0x10) == 0 )
      {
LABEL_181:
        v5 = v72;
        v39 = 2;
        v10 = 0LL;
        v6 = v66;
        goto LABEL_62;
      }
      v44 = 8;
      v45 = 48LL;
    }
    if ( v15 < v13 + v44 )
    {
LABEL_180:
      v5 = v72;
      v39 = 10;
      v10 = 0LL;
      v6 = v66;
LABEL_62:
      v27 = 0LL;
      goto LABEL_44;
    }
    v46 = *(_DWORD *)v19;
    if ( (*v19 & 0xF0) != 0x60 || v43 < v45 || v43 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14 )
    {
LABEL_90:
      v39 = 28;
      goto LABEL_91;
    }
    v27 = (__int16 *)(v16 + 22);
    v70 = (__int64)(v16 + 22);
    if ( v16[22] == -1
      || (v47 = *v27) == 0
      && !*((_WORD *)v19 + 5)
      && !*((_WORD *)v19 + 6)
      && !*((_WORD *)v19 + 7)
      && !*((_WORD *)v19 + 8)
      && !*((_WORD *)v19 + 9)
      && !*((_WORD *)v19 + 10)
      && !*((_WORD *)v19 + 11) )
    {
LABEL_43:
      v5 = v72;
      v39 = 5;
      v10 = 0LL;
      v6 = v66;
      goto LABEL_44;
    }
    if ( ((v48 = *((_WORD *)v19 + 8), (v48 & 0xFFFD) != 0) || *((_WORD *)v19 + 9) != 0xFE5E)
      && (v47
       || ((v55 = *((_WORD *)v19 + 5)) != 0
        || (*((_WORD *)v19 + 6)
         || *((_WORD *)v19 + 7)
         || v48
         || *((_WORD *)v19 + 9)
         || !*((_WORD *)v19 + 10) && !v19[22] && (unsigned __int8)v19[23] <= 1u)
        && (*((_WORD *)v19 + 6) || *((_WORD *)v19 + 7) || v48 || *((_WORD *)v19 + 9) != 0xFFFF))
       && (v55 || *((_WORD *)v19 + 6) || *((_WORD *)v19 + 7) || v48 != -1 || *((_WORD *)v19 + 9))) )
    {
      v49 = in6addr_6to4prefix.u.Word[0];
      if ( v47 != in6addr_6to4prefix.u.Word[0] )
        goto LABEL_77;
      v56 = 1LL;
    }
    else
    {
      v49 = in6addr_6to4prefix.u.Word[0];
      v56 = 6LL;
    }
    v57 = Ipv4AddressType((const UCHAR *)&v27[v56]);
    v3 = a3;
    v27 = (__int16 *)v70;
    if ( v57 != NlatUnicast )
      goto LABEL_43;
    v4 = a1;
LABEL_77:
    if ( !v47 && !v27[1] && !v27[2] && !v27[3] && !v48 && !v27[5] && !v27[6] && v27[7] == 256 )
      goto LABEL_43;
    v50 = (const IN6_ADDR *)(v19 + 24);
    v71 = (int *)(v19 + 24);
    if ( v19[24] == -1 )
    {
      if ( v20 != 17 )
        goto LABEL_170;
      goto LABEL_80;
    }
    v51 = v50->u.Word[0];
    if ( !v50->u.Word[0]
      && !*((_WORD *)v19 + 13)
      && !*((_WORD *)v19 + 14)
      && !*((_WORD *)v19 + 15)
      && !*((_WORD *)v19 + 16)
      && !*((_WORD *)v19 + 17)
      && !*((_WORD *)v19 + 18)
      && !*((_WORD *)v19 + 19) )
    {
      goto LABEL_168;
    }
    v52 = *((_WORD *)v19 + 16);
    if ( (v52 & 0xFFFD) == 0 && *((_WORD *)v19 + 17) == 0xFE5E
      || !v51
      && ((v58 = *((_WORD *)v19 + 13)) == 0
       && (!*((_WORD *)v19 + 14)
        && !*((_WORD *)v19 + 15)
        && !v52
        && !*((_WORD *)v19 + 17)
        && (*((_WORD *)v19 + 18) || v19[38] || (unsigned __int8)v19[39] > 1u)
        || !*((_WORD *)v19 + 14) && !*((_WORD *)v19 + 15) && !v52 && *((_WORD *)v19 + 17) == 0xFFFF)
       || !v58 && !*((_WORD *)v19 + 14) && !*((_WORD *)v19 + 15) && v52 == -1 && !*((_WORD *)v19 + 17)) )
    {
      v59 = 12LL;
LABEL_166:
      v60 = Ipv4AddressType(&v50->u.Byte[v59]);
      v4 = a1;
      v3 = a3;
      if ( v60 != NlatUnicast )
      {
        v50 = (const IN6_ADDR *)(v19 + 24);
LABEL_168:
        if ( !IN6_IS_ADDR_UNSPECIFIED(v50) )
          IN6_IS_ADDR_ISATAP();
LABEL_170:
        v5 = v72;
        v39 = 6;
        v10 = (int *)(v19 + 24);
        v27 = (__int16 *)v70;
        v6 = v66;
        goto LABEL_44;
      }
      goto LABEL_80;
    }
    if ( v51 == v49 )
    {
      v59 = 2LL;
      goto LABEL_166;
    }
LABEL_80:
    v31 = v19 + 40;
    v30 = v46 >> 12;
LABEL_34:
    v32 = v20;
    v33 = 0;
    v6 = v66;
    if ( v32 == 6 )
      break;
    if ( v66 == 23 && !*((_WORD *)v31 + 3) )
    {
      v5 = v72;
      v39 = 18;
      v10 = v71;
      v27 = (__int16 *)v70;
      v68 = v32;
      goto LABEL_44;
    }
    if ( *((_WORD *)v31 + 1) == 0x9411 )
    {
      v5 = v72;
      v39 = 9;
      v10 = v71;
      v27 = (__int16 *)v70;
      v68 = v32;
      goto LABEL_44;
    }
LABEL_37:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v7, FlpReturnNetBufferListChain, v4);
    *(_DWORD *)(v9 + 92) ^= (*(_DWORD *)(v9 + 92) ^ (unsigned __int16)v30) & 3;
    v34 = *((_DWORD *)v7 + 34);
    if ( v33 )
      v35 = v34 | 0x80000000;
    else
      v35 = v34 & 0x7FFFFFFF;
    v4 = a1;
    *((_DWORD *)v7 + 34) = v35 | 0x20000000;
    v36 = *(_DWORD *)(v9 + 24) - v69 - 14;
    *(_DWORD *)(v9 + 24) -= v36;
    *(_DWORD *)(v9 + 88) += v36;
    v7[14] = v19;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v7[34] = *(unsigned int *)(a1 + 936);
    v3 = a3;
    v5 = v7;
    v37 = v67 + 1;
    v72 = v7;
    ++v67;
    v38 = (_QWORD *)**a3;
    *a3 = v38;
    if ( !v38 )
    {
      v10 = v71;
      v39 = 28;
      v27 = (__int16 *)v70;
      v68 = v32;
      goto LABEL_47;
    }
    v8 = v73;
    v7 = v38;
  }
  if ( (unsigned __int8)v31[12] >> 4 == 5 )
  {
    v33 = v31[13] & 8;
    goto LABEL_37;
  }
  v5 = v72;
  v39 = 17;
  v10 = v71;
  v27 = (__int16 *)v70;
  v37 = v67;
  v68 = 6;
LABEL_47:
  v40 = *v3;
  if ( *v3 && v39 != 28 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v63 = 0;
    do
    {
      v40 = (_QWORD *)*v40;
      ++v63;
    }
    while ( v40 );
    if ( v6 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( v10 )
          v64 = *v10;
        else
          LOBYTE(v64) = 0;
        if ( v27 )
          v65 = *(_DWORD *)v27;
        else
          LOBYTE(v65) = 0;
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
          (_DWORD)v27,
          (_DWORD)v7,
          v68,
          2,
          v65,
          v64,
          0,
          0LL,
          0,
          0LL,
          v39,
          v63,
          4);
LABEL_196:
        v37 = v67;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      McTemplateK0pqqqqqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
        v10 != 0LL ? 0x10 : 0,
        (_DWORD)v7,
        v68,
        v6,
        0,
        0,
        v70 != 0 ? 0x10 : 0,
        v70,
        v10 != 0LL ? 0x10 : 0,
        (__int64)v10,
        v39,
        v63,
        6);
      goto LABEL_196;
    }
  }
  result = v37;
  if ( v5 )
    *v5 = 0LL;
  return result;
}
