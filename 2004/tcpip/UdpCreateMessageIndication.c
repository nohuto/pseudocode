/*
 * XREFs of UdpCreateMessageIndication @ 0x1C001FCB0
 * Callers:
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C001F9A0 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C009B2F8 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C009B3C0 (InetQueryAncillaryDataAf.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FDA40 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010A6F8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     UdpFillReceiveCoalescedInfoCmsg @ 0x1C011DCEC (UdpFillReceiveCoalescedInfoCmsg.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  _QWORD *v9; // r15
  __int64 v10; // r13
  unsigned int v11; // r12d
  __int64 result; // rax
  __int64 v13; // rbx
  _WORD *v14; // rdi
  _WORD *v15; // rsi
  _QWORD *v16; // rdx
  __int64 v17; // r8
  __int16 v18; // r9
  __int64 *v19; // rcx
  int v20; // eax
  __int128 *v21; // r10
  int v22; // r11d
  __int128 v23; // xmm0
  char v24; // al
  __m128i *v25; // r9
  __int16 v26; // r8
  char v27; // cl
  int v28; // r8d
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int128 *v31; // r8
  __int16 v32; // r9
  int v33; // eax
  __int64 v34; // rdi
  __int128 v35; // xmm0
  char v36; // al
  __m128i *v37; // r9
  __int16 v38; // r8
  char v39; // dl
  int v40; // esi
  char *PoolWithTag; // rdi
  __int64 v42; // r12
  __int64 v43; // r13
  __int64 v44; // rax
  int v45; // r11d
  unsigned int v46; // ecx
  char *v47; // rdx
  bool v48; // zf
  void (__fastcall *v49)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  _DWORD *v50; // r14
  __int16 v51; // r12
  __int16 v52; // r13
  __int64 v53; // rax
  unsigned int v54; // r15d
  int **v55; // rcx
  char *v56; // rax
  int *v57; // rsi
  struct _KPROCESS *v58; // rcx
  int v59; // ecx
  int v60; // edx
  unsigned int v61; // ecx
  int v62; // ecx
  unsigned int v63; // ecx
  ADDRESS_FAMILY *v64; // r9
  ADDRESS_FAMILY *v65; // r10
  UCHAR v66; // al
  int v67; // r8d
  __int64 v68; // r9
  __int64 v69; // r10
  char v70; // r11
  int v71; // ecx
  _DWORD *v72; // rdx
  __int64 v73; // r8
  int v74; // [rsp+60h] [rbp-A0h] BYREF
  int v75; // [rsp+68h] [rbp-98h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h]
  char *v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h]
  __int64 v79; // [rsp+88h] [rbp-78h]
  __int16 *v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  _QWORD v82[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v83; // [rsp+B8h] [rbp-48h]
  int v84; // [rsp+BCh] [rbp-44h]
  char *v85; // [rsp+C0h] [rbp-40h]
  _DWORD v86[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v87; // [rsp+D8h] [rbp-28h]
  __int16 v88; // [rsp+DAh] [rbp-26h]
  __int64 v89; // [rsp+DCh] [rbp-24h]
  _DWORD v90[10]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v91; // [rsp+110h] [rbp+10h]
  __int16 v92; // [rsp+112h] [rbp+12h]
  __int64 v93; // [rsp+114h] [rbp+14h]
  __int64 v94; // [rsp+120h] [rbp+20h] BYREF
  __int64 v95; // [rsp+128h] [rbp+28h]
  __m128i v96; // [rsp+130h] [rbp+30h] BYREF
  __m128i v97; // [rsp+140h] [rbp+40h] BYREF

  v9 = (_QWORD *)a6;
  v10 = a2;
  v78 = a6;
  v80 = a7;
  v79 = a3;
  v81 = a2;
  v76 = a1;
  v75 = a4;
  if ( a4 == -1 )
    v11 = -1;
  else
    v11 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v13 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
  v14 = (_WORD *)(v13 + 80);
  *(_QWORD *)(v13 + 72) = *(_QWORD *)(a6 + 8);
  v15 = (_WORD *)(v13 + 112);
  *(_QWORD *)v13 = 0LL;
  *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
  *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
  *(_QWORD *)(v13 + 24) = a8;
  *(_QWORD *)(v13 + 56) = v13 + 80;
  *(_QWORD *)(v13 + 48) = v13 + 112;
  *(_QWORD *)(v13 + 64) = 0LL;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), v10, 25LL);
  v16 = (_QWORD *)(v13 + 88);
  v17 = *(_QWORD *)(v10 + 32);
  v74 = 5;
  v18 = v80[1];
  v19 = *(__int64 **)(*(_QWORD *)(a6 + 32) + 16LL);
  v20 = *((_DWORD *)v19 + 2);
  v21 = (__int128 *)*v19;
  if ( *(_WORD *)(v17 + 24) != 23 )
  {
    v22 = 2;
    *(_DWORD *)(v13 + 84) = *(_DWORD *)v21;
    *v14 = 2;
    *(_WORD *)(v13 + 82) = v18;
    *v16 = 0LL;
    goto LABEL_32;
  }
  *v14 = 23;
  *(_WORD *)(v13 + 82) = v18;
  *(_DWORD *)(v13 + 84) = 0;
  v22 = 2;
  if ( v17 == v76 )
  {
    v23 = *v21;
    *(_DWORD *)(v13 + 104) = v20;
    *(_OWORD *)v16 = v23;
    v24 = *(_BYTE *)v16;
    if ( *(_BYTE *)v16 == 0xFF )
    {
      v28 = *(_BYTE *)(v13 + 89) & 0xF;
    }
    else
    {
      v25 = (__m128i *)(v13 + 88);
      v96 = 0LL;
      if ( ((unsigned __int8)v16 & 1) != 0 )
      {
        v25 = &v96;
        v96 = *(__m128i *)v16;
        v24 = _mm_cvtsi128_si32(v96);
      }
      if ( (v24 != -2 || (v25->m128i_i8[1] & 0xC0) != 0x80)
        && ((v26 = HIBYTE(v25->m128i_i16[0]), v27 = v26, v25->m128i_i16[0])
         || (v27 = v26, v25->m128i_i16[1])
         || v25->m128i_i16[2]
         || v25->m128i_i16[3]
         || v25->m128i_i16[4]
         || v25->m128i_i16[5]
         || v25->m128i_i16[6]
         || v25->m128i_i16[7] != 256) )
      {
        if ( (unsigned __int8)v25->m128i_i16[0] != 0xFE || (v28 = v74, (v27 & 0xC0) != 0xC0) )
          v28 = 14;
      }
      else
      {
        v28 = 2;
      }
    }
    if ( !*(_WORD *)v16
      && !*(_WORD *)(v13 + 90)
      && !*(_WORD *)(v13 + 92)
      && !*(_WORD *)(v13 + 94)
      && !*(_WORD *)(v13 + 96)
      && !*(_WORD *)(v13 + 98)
      && !*(_WORD *)(v13 + 100)
      && *(_WORD *)(v13 + 102) == 256
      || v28 == 14 )
    {
      *(_DWORD *)(v13 + 104) = 0;
    }
    if ( *(_DWORD *)(v13 + 104) >> 28 == v28 )
      *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
    goto LABEL_32;
  }
  *(IN6_ADDR *)v16 = in6addr_v4mappedprefix;
  *(_BYTE *)(v13 + 100) = *(_BYTE *)v21;
  *(_BYTE *)(v13 + 101) = *((_BYTE *)v21 + 1);
  *(_BYTE *)(v13 + 102) = *((_BYTE *)v21 + 2);
  *(_BYTE *)(v13 + 103) = *((_BYTE *)v21 + 3);
  *(_DWORD *)(v13 + 104) = v20;
  v59 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 == -1 )
    goto LABEL_126;
  if ( (v59 & 0xF0) == 0xE0 )
  {
    if ( (v59 & 0xFFFFFF) != 0xE0 )
    {
      if ( (_WORD)v59 == 0xFFEF )
      {
        v60 = 4;
      }
      else
      {
        v60 = 14;
        if ( (_BYTE)v59 == 0xEF )
          v60 = v74;
      }
      goto LABEL_97;
    }
    goto LABEL_126;
  }
  if ( (_WORD)v59 == 0xFEA9 || (_BYTE)v59 == 127 )
  {
LABEL_126:
    v60 = 2;
    goto LABEL_97;
  }
  v60 = 14;
LABEL_97:
  if ( v60 == 14 || (_BYTE)v59 == 127 )
  {
    *(_DWORD *)(v13 + 104) = 0;
    v61 = 0;
  }
  else
  {
    v61 = *(_DWORD *)(v13 + 104);
  }
  if ( v61 >> 28 == v60 )
    *(_DWORD *)(v13 + 104) = v61 & 0xFFFFFFF;
LABEL_32:
  v29 = (_QWORD *)(v13 + 120);
  v30 = *(_QWORD *)(v10 + 32);
  v31 = *(__int128 **)(a6 + 24);
  v32 = *v80;
  v33 = *(_DWORD *)(a6 + 20);
  if ( *(_WORD *)(v30 + 24) != 23 )
  {
    LODWORD(v34) = v76;
    *(_DWORD *)(v13 + 116) = *(_DWORD *)v31;
    *v15 = 2;
    *(_WORD *)(v13 + 114) = v32;
    *v29 = 0LL;
    goto LABEL_57;
  }
  *v15 = 23;
  v34 = v76;
  *(_WORD *)(v13 + 114) = v32;
  *(_DWORD *)(v13 + 116) = 0;
  if ( v30 == v34 )
  {
    v35 = *v31;
    *(_DWORD *)(v13 + 136) = v33;
    *(_OWORD *)v29 = v35;
    v36 = *(_BYTE *)v29;
    if ( *(_BYTE *)v29 == 0xFF )
    {
      v22 = *(_BYTE *)(v13 + 121) & 0xF;
    }
    else
    {
      v37 = (__m128i *)(v13 + 120);
      v97 = 0LL;
      if ( ((unsigned __int8)v29 & 1) != 0 )
      {
        v37 = &v97;
        v97 = *(__m128i *)v29;
        v36 = _mm_cvtsi128_si32(v97);
      }
      if ( v36 != -2 || (v37->m128i_i8[1] & 0xC0) != 0x80 )
      {
        v38 = HIBYTE(v37->m128i_i16[0]);
        v39 = v38;
        if ( v37->m128i_i16[0]
          || (v39 = v38, v37->m128i_i16[1])
          || v37->m128i_i16[2]
          || v37->m128i_i16[3]
          || v37->m128i_i16[4]
          || v37->m128i_i16[5]
          || v37->m128i_i16[6]
          || v37->m128i_i16[7] != 256 )
        {
          if ( (unsigned __int8)v37->m128i_i16[0] != 0xFE || (v22 = v74, (v39 & 0xC0) != 0xC0) )
            v22 = 14;
        }
      }
    }
    if ( !*(_WORD *)v29
      && !*(_WORD *)(v13 + 122)
      && !*(_WORD *)(v13 + 124)
      && !*(_WORD *)(v13 + 126)
      && !*(_WORD *)(v13 + 128)
      && !*(_WORD *)(v13 + 130)
      && !*(_WORD *)(v13 + 132)
      && *(_WORD *)(v13 + 134) == 256
      || v22 == 14 )
    {
      *(_DWORD *)(v13 + 136) = 0;
    }
    if ( *(_DWORD *)(v13 + 136) >> 28 == v22 )
      *(_DWORD *)(v13 + 136) &= 0xFFFFFFFu;
    goto LABEL_57;
  }
  *(IN6_ADDR *)v29 = in6addr_v4mappedprefix;
  *(_BYTE *)(v13 + 132) = *(_BYTE *)v31;
  *(_BYTE *)(v13 + 133) = *((_BYTE *)v31 + 1);
  *(_BYTE *)(v13 + 134) = *((_BYTE *)v31 + 2);
  *(_BYTE *)(v13 + 135) = *((_BYTE *)v31 + 3);
  *(_DWORD *)(v13 + 136) = v33;
  v62 = *(_DWORD *)v31;
  if ( *(_DWORD *)v31 != -1 )
  {
    if ( (v62 & 0xF0) == 0xE0 )
    {
      if ( (v62 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v62 == 0xFFEF )
        {
          v22 = 4;
        }
        else
        {
          v22 = 14;
          if ( (_BYTE)v62 == 0xEF )
            v22 = v74;
        }
      }
    }
    else if ( (_WORD)v62 != 0xFEA9 )
    {
      if ( (_BYTE)v62 == 127 )
      {
LABEL_107:
        *(_DWORD *)(v13 + 136) = 0;
        v63 = 0;
        goto LABEL_108;
      }
      v22 = 14;
    }
  }
  if ( v22 == 14 || (_BYTE)v62 == 127 )
    goto LABEL_107;
  v63 = *(_DWORD *)(v13 + 136);
LABEL_108:
  if ( v63 >> 28 == v22 )
    *(_DWORD *)(v13 + 136) = v63 & 0xFFFFFFF;
LABEL_57:
  if ( v11 )
  {
    if ( v11 <= 0x40 )
    {
      v40 = v75;
      if ( v75 )
      {
        if ( v75 == -1 )
        {
          v43 = v78;
          v42 = v76;
          if ( (int)InetQueryAncillaryDataAf(v76, v79, v78, 0, (__int64)&v75) < 0 )
          {
            PoolWithTag = 0LL;
            goto LABEL_150;
          }
          v40 = v75;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, a5 + v75, 0x44416E49u);
          goto LABEL_64;
        }
      }
      else if ( !a5 )
      {
        PoolWithTag = 0LL;
        goto LABEL_150;
      }
      if ( v13 == -144 )
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, a5 + v75, 0x44416E49u);
      else
        PoolWithTag = (char *)(v13 + 144);
      v42 = v76;
      v43 = v78;
LABEL_64:
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, a5 + v40);
        v82[0] = *(_QWORD *)(v42 + 40);
        v82[1] = v79;
        v44 = *(_QWORD *)(v42 + 48);
        v84 = 0;
        v82[2] = v43;
        v85 = PoolWithTag;
        v83 = v40;
        if ( (*(int (__fastcall **)(_QWORD *))(v44 + 40))(v82) >= 0 )
        {
          v45 = v83;
LABEL_67:
          v9 = (_QWORD *)v78;
          v10 = v81;
          goto LABEL_68;
        }
        if ( v13 == -144 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = 0LL;
        }
      }
LABEL_150:
      v45 = 0;
      goto LABEL_67;
    }
    PoolWithTag = (char *)InetAllocateAndQueryAncillaryDataAf(v34, v79, a6, a5, (__int64)&v75, 0LL);
  }
  else
  {
    *(_DWORD *)(v13 + 40) = 0;
    PoolWithTag = 0LL;
  }
  v45 = v75;
LABEL_68:
  *(_QWORD *)(v13 + 32) = PoolWithTag;
  if ( a5 && PoolWithTag )
  {
    v46 = a5;
    v47 = &PoolWithTag[v45];
    v74 = a5;
    v48 = (*(_DWORD *)(v10 + 20) & 0x80000) == 0;
    v77 = v47;
    if ( !v48 && a5 >= 0x18 )
    {
      *((_DWORD *)v47 + 2) = 0xFFFF;
      *((_DWORD *)v47 + 3) = 12298;
      *(_QWORD *)v47 = 24LL;
      *((_QWORD *)v47 + 2) = *(_QWORD *)(v9[1] + 352LL);
      v46 = a5 - 24;
      v74 = a5 - 24;
      v77 = v47 + 24;
    }
    if ( a9 )
    {
      UdpFillReceiveCoalescedInfoCmsg(v9, &v77, &v74);
      v46 = v74;
    }
    *(_DWORD *)(v13 + 40) = v45 + a5 - v46;
  }
  else
  {
    *(_DWORD *)(v13 + 40) = v45;
  }
  if ( dword_1C01FECA4 == 1 )
  {
    v95 = 0LL;
    if ( (byte_1C0206D42 & 0x10) != 0 )
    {
      PsGetProcessId(*(PEPROCESS *)(v10 + 40));
      v64 = *(ADDRESS_FAMILY **)(v13 + 48);
      v95 = 0LL;
      v94 = v10;
      SOCKADDR_SIZE(*v64);
      v66 = SOCKADDR_SIZE(*v65);
      McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)&v94,
        v10,
        0,
        *(_DWORD *)(v13 + 24),
        v66,
        v69,
        v67,
        v68,
        v70);
    }
  }
  v49 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0205DE0;
  v50 = (_DWORD *)v9[3];
  v51 = v80[1];
  v52 = *v80;
  v53 = v9[4];
  v54 = 2059;
  v55 = *(int ***)(v53 + 16);
  v56 = *(char **)(v13 + 24);
  v77 = v56;
  v57 = *v55;
  v58 = *(struct _KPROCESS **)(v81 + 40);
  if ( qword_1C0205DE0 )
  {
    if ( *(_WORD *)(v76 + 24) == 2 )
    {
      if ( v58 )
      {
        v86[0] = (unsigned int)PsGetProcessId(v58);
        LODWORD(v56) = (_DWORD)v77;
      }
      else
      {
        v86[0] = 0;
      }
      v71 = *v57;
      v72 = v86;
      v86[1] = (_DWORD)v56;
      v73 = 28LL;
      v86[3] = *v50;
      v86[2] = v71;
      v88 = v52;
      v87 = v51;
      v89 = 0LL;
    }
    else
    {
      if ( dword_1C0205A90 != 6 )
        v54 = 2075;
      if ( v58 )
      {
        v90[0] = (unsigned int)PsGetProcessId(v58);
        LODWORD(v56) = (_DWORD)v77;
      }
      else
      {
        v90[0] = 0;
      }
      v90[1] = (_DWORD)v56;
      v72 = v90;
      v73 = 52LL;
      v90[6] = *v50;
      v90[2] = *v57;
      v90[7] = v50[1];
      v90[3] = v57[1];
      v90[8] = v50[2];
      v90[4] = v57[2];
      v90[9] = v50[3];
      v90[5] = v57[3];
      v92 = v52;
      v91 = v51;
      v93 = 0LL;
    }
    v49(v54, v72, v73, 0LL);
  }
  return v13;
}
