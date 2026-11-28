/*
 * XREFs of UdpCreateMessageIndication @ 0x1C0055FE0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C0032D94 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     UdpQueryAncillaryData @ 0x1C00938E4 (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C00FC2E4 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     McTemplateK0pqqqbqbq @ 0x1C0116864 (McTemplateK0pqqqbqbq.c)
 *     InetQueryAncillaryDataAf @ 0x1C01A4230 (InetQueryAncillaryDataAf.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        char a8)
{
  unsigned int v8; // r15d
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  _WORD *v14; // r12
  _WORD *v15; // rdi
  int v16; // r8d
  __int64 v17; // r10
  __int16 v18; // dx
  __int64 *v19; // rcx
  unsigned int v20; // r11d
  __int128 *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r9
  __int16 v25; // cx
  unsigned int v26; // r10d
  __m128i *v27; // rdx
  __int64 v28; // r11
  void *v29; // r12
  unsigned int v30; // edi
  unsigned int v31; // r13d
  __int64 v32; // rdi
  __int16 v33; // dx
  __int16 v34; // r13
  char *v35; // r15
  unsigned int v36; // esi
  __int64 v37; // r12
  char *v38; // r14
  struct _KPROCESS *v39; // rcx
  void (__fastcall *v40)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  PVOID v41; // rax
  __int128 v42; // xmm0
  int v43; // edx
  __m128i v44; // xmm0
  char v45; // r11
  const IN6_ADDR *v46; // rcx
  int v47; // edx
  unsigned int v48; // ecx
  PVOID PoolWithTag; // rax
  int v50; // ecx
  int v51; // edx
  __int32 v52; // ecx
  unsigned int ProcessId; // eax
  int v54; // ecx
  _DWORD *v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r8
  int v58; // eax
  __int64 v59; // rcx
  char v60; // r11
  void *v61; // rax
  ADDRESS_FAMILY *v62; // r9
  ADDRESS_FAMILY *v63; // r10
  UCHAR v64; // al
  int v65; // r8d
  __int64 v66; // r9
  __int64 v67; // r10
  char v68; // r11
  signed __int64 v69; // r15
  _DWORD *v70; // rcx
  __int64 v71; // rdx
  signed __int64 v72; // r14
  unsigned int v73; // [rsp+60h] [rbp-A0h]
  __int16 v74; // [rsp+60h] [rbp-A0h]
  unsigned int v75; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v76; // [rsp+70h] [rbp-90h] BYREF
  __int64 v77; // [rsp+78h] [rbp-88h]
  unsigned int v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h]
  _DWORD v81[4]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v82; // [rsp+A8h] [rbp-58h]
  __int16 v83; // [rsp+AAh] [rbp-56h]
  int v84; // [rsp+ACh] [rbp-54h]
  __int64 v85; // [rsp+B0h] [rbp-50h]
  _QWORD v86[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v87; // [rsp+D0h] [rbp-30h]
  void *v88; // [rsp+D8h] [rbp-28h]
  _QWORD v89[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v90; // [rsp+F8h] [rbp-8h]
  void *v91; // [rsp+100h] [rbp+0h]
  _DWORD v92[6]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v93[16]; // [rsp+120h] [rbp+20h] BYREF
  __int16 v94; // [rsp+130h] [rbp+30h]
  __int16 v95; // [rsp+132h] [rbp+32h]
  int v96; // [rsp+134h] [rbp+34h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  _QWORD v98[2]; // [rsp+140h] [rbp+40h] BYREF
  __m128i v99; // [rsp+150h] [rbp+50h] BYREF

  v8 = a4;
  v75 = a5;
  v79 = a3;
  v80 = a2;
  v77 = a1;
  if ( a4 == -1 )
    v73 = -1;
  else
    v73 = a4 + a5;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v12 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8), v11);
  *(_QWORD *)(v12 + 72) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)v12 = 0LL;
  *(_QWORD *)(v12 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
  *(_DWORD *)(v12 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
  if ( a8 == 1 )
    v13 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 24LL);
  else
    v13 = (unsigned __int16)__ROR2__(a7[2], 8) - 8LL;
  v14 = (_WORD *)(v12 + 80);
  *(_QWORD *)(v12 + 64) = 0LL;
  v15 = (_WORD *)(v12 + 112);
  *(_QWORD *)(v12 + 56) = v12 + 80;
  *(_QWORD *)(v12 + 48) = v12 + 112;
  *(_QWORD *)(v12 + 24) = v13;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
  v16 = 2;
  v17 = *(_QWORD *)(a2 + 32);
  v18 = a7[1];
  v19 = *(__int64 **)(*(_QWORD *)(a6 + 32) + 16LL);
  v20 = *((_DWORD *)v19 + 2);
  v21 = (__int128 *)*v19;
  v22 = v12 + 88;
  v76 = v20;
  if ( *(_WORD *)(v17 + 24) != 23 )
  {
    *(_DWORD *)(v12 + 84) = *(_DWORD *)v21;
    *v14 = 2;
    *(_WORD *)(v12 + 82) = v18;
    *(_QWORD *)v22 = 0LL;
    goto LABEL_10;
  }
  *v14 = 23;
  *(_WORD *)(v12 + 82) = v18;
  *(_DWORD *)(v12 + 84) = 0;
  if ( v17 == v77 )
  {
    v42 = *v21;
    *(_DWORD *)(v12 + 104) = v20;
    *(_OWORD *)v22 = v42;
    if ( *(_BYTE *)v22 == 0xFF )
    {
      v43 = *(_BYTE *)(v12 + 89) & 0xF;
    }
    else
    {
      v58 = Ipv6UnicastAddressScope((__int128 *)v22);
      v20 = v76;
      v22 = v12 + 88;
      v43 = v58;
      v16 = 2;
    }
    if ( !*(_WORD *)v22
      && !*(_WORD *)(v22 + 2)
      && !*(_WORD *)(v22 + 4)
      && !*(_WORD *)(v22 + 6)
      && !*(_WORD *)(v22 + 8)
      && !*(_WORD *)(v22 + 10)
      && !*(_WORD *)(v22 + 12)
      && *(_WORD *)(v22 + 14) == 256
      || v43 == 14 )
    {
      *(_DWORD *)(v12 + 104) = 0;
      v20 = 0;
    }
    if ( v20 >> 28 == v43 )
      *(_DWORD *)(v12 + 104) = v20 & 0xFFFFFFF;
    goto LABEL_10;
  }
  *(IN6_ADDR *)v22 = in6addr_v4mappedprefix;
  *(_BYTE *)(v12 + 100) = *(_BYTE *)v21;
  *(_BYTE *)(v12 + 101) = *((_BYTE *)v21 + 1);
  *(_BYTE *)(v12 + 102) = *((_BYTE *)v21 + 2);
  *(_BYTE *)(v12 + 103) = *((_BYTE *)v21 + 3);
  *(_DWORD *)(v12 + 104) = v20;
  v50 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 == -1 )
  {
    v51 = 2;
  }
  else if ( (v50 & 0xF0) == 0xE0 )
  {
    if ( (v50 & 0xFFFFFF) == 0xE0 )
    {
      v51 = 2;
    }
    else if ( (_WORD)v50 == 0xFFEF )
    {
      v51 = 4;
    }
    else
    {
      v51 = 5;
      if ( (_BYTE)v50 != 0xEF )
LABEL_56:
        v51 = 14;
    }
  }
  else
  {
    if ( (_WORD)v50 != 0xFEA9 && (_BYTE)v50 != 127 )
      goto LABEL_56;
    v51 = 2;
  }
  if ( v51 == 14 || (_BYTE)v50 == 127 )
  {
    *(_DWORD *)(v12 + 104) = 0;
    v20 = 0;
  }
  if ( v20 >> 28 == v51 )
    *(_DWORD *)(v12 + 104) = v20 & 0xFFFFFFF;
LABEL_10:
  v23 = *(_QWORD *)(a2 + 32);
  v24 = v12 + 120;
  v25 = *a7;
  v26 = *(_DWORD *)(a6 + 20);
  v27 = *(__m128i **)(a6 + 24);
  if ( *(_WORD *)(v23 + 24) != 23 )
  {
    LODWORD(v28) = v77;
    *(_DWORD *)(v12 + 116) = v27->m128i_i32[0];
    *v15 = 2;
    v29 = 0LL;
    *(_WORD *)(v12 + 114) = v25;
    *(_QWORD *)v24 = 0LL;
    goto LABEL_12;
  }
  v29 = 0LL;
  *v15 = 23;
  v28 = v77;
  *(_WORD *)(v12 + 114) = v25;
  *(_DWORD *)(v12 + 116) = 0;
  if ( v23 == v28 )
  {
    v44 = *v27;
    *(_DWORD *)(v12 + 136) = v26;
    *(__m128i *)v24 = v44;
    v45 = *(_BYTE *)v24;
    if ( *(_BYTE *)v24 == 0xFF )
    {
      v47 = *(_BYTE *)(v12 + 121) & 0xF;
    }
    else
    {
      v46 = (const IN6_ADDR *)(v12 + 120);
      if ( (v24 & 1) != 0 )
      {
        v46 = (const IN6_ADDR *)&v99;
        v45 = _mm_cvtsi128_si32(v44);
        v99 = v44;
      }
      if ( v45 == -2 && (v46->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v46) )
      {
        v47 = v16;
      }
      else if ( v60 == -2 && (*(_BYTE *)(v59 + 1) & 0xC0) == 0xC0 )
      {
        v47 = 5;
      }
      else
      {
        v47 = 14;
      }
    }
    v48 = v26;
    if ( !*(_WORD *)v24
      && !*(_WORD *)(v24 + 2)
      && !*(_WORD *)(v24 + 4)
      && !*(_WORD *)(v24 + 6)
      && !*(_WORD *)(v24 + 8)
      && !*(_WORD *)(v24 + 10)
      && !*(_WORD *)(v24 + 12)
      && *(_WORD *)(v24 + 14) == 256
      || v47 == 14 )
    {
      *(_DWORD *)(v12 + 136) = 0;
      v48 = 0;
    }
    LODWORD(v28) = v77;
    if ( v48 >> 28 == v47 )
      *(_DWORD *)(v12 + 136) = v48 & 0xFFFFFFF;
    goto LABEL_12;
  }
  *(IN6_ADDR *)v24 = in6addr_v4mappedprefix;
  *(_BYTE *)(v12 + 132) = v27->m128i_i8[0];
  *(_BYTE *)(v12 + 133) = v27->m128i_i8[1];
  *(_BYTE *)(v12 + 134) = v27->m128i_i8[2];
  *(_BYTE *)(v12 + 135) = v27->m128i_i8[3];
  *(_DWORD *)(v12 + 136) = v26;
  v52 = v27->m128i_i32[0];
  if ( v27->m128i_i32[0] != -1 )
  {
    if ( (v52 & 0xF0) == 0xE0 )
    {
      if ( (v52 & 0xFFFFFF) == 0xE0 )
        goto LABEL_66;
      if ( (_WORD)v52 == 0xFFEF )
      {
        v16 = 4;
        goto LABEL_66;
      }
      v16 = 5;
      if ( (_BYTE)v52 == 0xEF )
        goto LABEL_66;
      goto LABEL_65;
    }
    if ( (_WORD)v52 != 0xFEA9 )
    {
      if ( (_BYTE)v52 == 127 )
      {
LABEL_67:
        *(_DWORD *)(v12 + 136) = 0;
        v26 = 0;
        goto LABEL_68;
      }
LABEL_65:
      v16 = 14;
    }
  }
LABEL_66:
  if ( v16 == 14 || (_BYTE)v52 == 127 )
    goto LABEL_67;
LABEL_68:
  if ( v26 >> 28 == v16 )
    *(_DWORD *)(v12 + 136) = v26 & 0xFFFFFFF;
LABEL_12:
  v30 = v73;
  v31 = v75;
  if ( v73 )
  {
    if ( v73 >= 0x20 )
    {
      v76 = v8;
      if ( !v8 && !v75 )
        goto LABEL_134;
      if ( v8 == -1 )
      {
        if ( (int)InetQueryAncillaryDataAf(v28, v79, a6, 0, (__int64)&v76) < 0 )
          goto LABEL_134;
        v8 = v76;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8 + v75, 0x44416E49u);
      v29 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v8 + v75);
        v89[2] = a6;
        v91 = v29;
        v90 = v8 + v75;
        v89[0] = *(_QWORD *)(v77 + 40);
        v89[1] = v79;
        if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v77 + 48) + 48LL))(v89) >= 0 )
        {
          v8 = v90;
          v30 = v73;
          goto LABEL_14;
        }
        ExFreePoolWithTag(v29, 0);
        v30 = v73;
        v29 = 0LL;
      }
    }
    else
    {
      v78 = v8;
      v41 = (PVOID)(v12 + 144);
      if ( v8 || v75 )
      {
        if ( v8 != -1 )
        {
          if ( v12 != -144 )
            goto LABEL_26;
          goto LABEL_123;
        }
        if ( (int)InetQueryAncillaryDataAf(v28, v79, a6, 0, (__int64)&v78) >= 0 )
        {
          v8 = v78;
LABEL_123:
          v41 = ExAllocatePoolWithTag((POOL_TYPE)512, v8 + v75, 0x44416E49u);
LABEL_26:
          v29 = v41;
          if ( v41 )
          {
            memset(v41, 0, v8 + v75);
            v86[2] = a6;
            v88 = v29;
            v87 = v8 + v75;
            v86[0] = *(_QWORD *)(v77 + 40);
            v86[1] = v79;
            if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v77 + 48) + 48LL))(v86) < 0 )
            {
              if ( v12 == -144 )
                ExFreePoolWithTag(v29, 0);
              v61 = 0LL;
              v8 = 0;
              v30 = v73;
              if ( v12 != -144 )
                v61 = v29;
              v29 = v61;
            }
            else
            {
              v8 = v87;
              v30 = v73;
            }
            goto LABEL_14;
          }
        }
      }
    }
LABEL_134:
    v8 = 0;
    goto LABEL_14;
  }
  *(_DWORD *)(v12 + 40) = 0;
LABEL_14:
  *(_QWORD *)(v12 + 32) = v29;
  if ( v31 )
  {
    v57 = *(_QWORD *)(v12 + 32) + v8;
    v75 = v30 - v8;
    v32 = v80;
    UdpQueryAncillaryData(v80, a6, v57, &v75);
    v8 += v75;
  }
  else
  {
    v32 = v80;
  }
  *(_DWORD *)(v12 + 40) = v8;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v32 + 40));
    v62 = *(ADDRESS_FAMILY **)(v12 + 48);
    v98[1] = 0LL;
    v98[0] = v32;
    SOCKADDR_SIZE(*v62);
    v64 = SOCKADDR_SIZE(*v63);
    McTemplateK0pqqqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
      (unsigned int)v98,
      v32,
      0,
      *(_DWORD *)(v12 + 24),
      v64,
      v67,
      v65,
      v66,
      v68);
  }
  v33 = *a7;
  v34 = a7[1];
  v35 = *(char **)(a6 + 24);
  v36 = 2059;
  v37 = *(_QWORD *)(v12 + 24);
  v74 = *a7;
  v38 = **(char ***)(*(_QWORD *)(a6 + 32) + 16LL);
  v39 = *(struct _KPROCESS **)(v32 + 40);
  v40 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01E8DC0;
  if ( qword_1C01E8DC0 )
  {
    if ( *(_WORD *)(v77 + 24) == 2 )
    {
      if ( v39 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v39);
        v33 = v74;
        v81[0] = ProcessId;
      }
      else
      {
        v81[0] = 0;
      }
      v54 = *(_DWORD *)v38;
      v81[3] = *(_DWORD *)v35;
      v83 = v33;
      v55 = v81;
      v81[1] = v37;
      v81[2] = v54;
      v56 = 32LL;
      v82 = v34;
      v85 = 0LL;
      v84 = 0;
    }
    else
    {
      if ( dword_1C01E8A70 != 6 )
        v36 = 2075;
      if ( v39 )
        v92[0] = (unsigned int)PsGetProcessId(v39);
      else
        v92[0] = 0;
      v92[1] = v37;
      v69 = v35 - v93;
      v70 = v93;
      v71 = 4LL;
      v72 = v38 - v93;
      do
      {
        *v70 = *(_DWORD *)((char *)v70 + v69);
        *(v70 - 4) = *(_DWORD *)((char *)v70 + v72);
        ++v70;
        --v71;
      }
      while ( v71 );
      v95 = v74;
      v55 = v92;
      v97 = 0LL;
      v96 = 0;
      v56 = 56LL;
      v94 = v34;
    }
    v40(v36, v55, v56, 0LL);
  }
  return v12;
}
