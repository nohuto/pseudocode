/*
 * XREFs of UdpCreateMessageIndication @ 0x1C0005670
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     UdpQueryAncillaryData @ 0x1C00D858C (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     McTemplateK0pqqqbr3qbr5qx @ 0x1C00E34F0 (McTemplateK0pqqqbr3qbr5qx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01404B8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C014F198 (McTemplateK0pqqqbr3qbr5q.c)
 *     InetQueryAncillaryDataAf @ 0x1C01BAFFC (InetQueryAncillaryDataAf.c)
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
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r13
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // r14
  __int64 v15; // rax
  _WORD *v16; // rdi
  _WORD *v17; // rsi
  __int64 v18; // r9
  __int16 *v19; // r11
  __int64 v20; // rcx
  __int16 v21; // r8
  unsigned int v22; // r10d
  __m128i *v23; // rdx
  IN6_ADDR *v24; // rcx
  __int32 v25; // ecx
  int v26; // edx
  int v27; // r8d
  __m128i v28; // xmm0
  UCHAR v29; // al
  int v30; // r8d
  __m128i *v31; // r9
  __int16 v32; // r10
  char v33; // al
  __int32 v34; // eax
  __int64 v35; // rax
  _OWORD *v36; // rcx
  __int16 v37; // r10
  unsigned int v38; // r8d
  __m128i *v39; // r9
  PVOID PoolWithTag; // rdi
  __int32 v41; // ecx
  __m128i v42; // xmm0
  char v43; // al
  __m128i *v44; // r9
  __int16 v45; // r10
  char v46; // al
  unsigned int v47; // eax
  unsigned int v48; // esi
  __int64 v49; // r13
  unsigned int v50; // ebx
  __int64 v51; // rax
  SIZE_T v52; // rdx
  PVOID v53; // rax
  unsigned int v54; // ebx
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned __int8 ProcessId; // al
  __int64 v58; // rcx
  char v59; // si
  ADDRESS_FAMILY *v60; // rbx
  ADDRESS_FAMILY *v61; // rdi
  UCHAR v62; // al
  char v63; // r8
  int v64; // r9d
  ADDRESS_FAMILY *v65; // r9
  ADDRESS_FAMILY *v66; // r10
  UCHAR v67; // al
  int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // r10
  char v71; // r11
  unsigned int v72; // esi
  _DWORD *v73; // rdi
  __int16 v74; // r12
  __int16 v75; // r13
  __int64 v76; // rax
  void (__fastcall *v77)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  int **v78; // rcx
  __int16 *v79; // rax
  int *v80; // rbx
  struct _KPROCESS *v81; // rcx
  int v82; // ecx
  _DWORD *v83; // rdx
  __int64 v84; // r8
  unsigned int v85; // [rsp+60h] [rbp-A0h]
  unsigned int v86; // [rsp+68h] [rbp-98h] BYREF
  __int16 *v87; // [rsp+70h] [rbp-90h]
  unsigned int v88; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+88h] [rbp-78h]
  __int64 v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  __int64 v93; // [rsp+A0h] [rbp-60h]
  _QWORD v94[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v95; // [rsp+C0h] [rbp-40h]
  PVOID v96; // [rsp+C8h] [rbp-38h]
  _QWORD v97[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v98; // [rsp+E8h] [rbp-18h]
  PVOID v99; // [rsp+F0h] [rbp-10h]
  _DWORD v100[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v101; // [rsp+108h] [rbp+8h]
  __int16 v102; // [rsp+10Ah] [rbp+Ah]
  __int64 v103; // [rsp+10Ch] [rbp+Ch]
  _DWORD v104[10]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v105; // [rsp+140h] [rbp+40h]
  __int16 v106; // [rsp+142h] [rbp+42h]
  __int64 v107; // [rsp+144h] [rbp+44h]
  _QWORD v108[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v109[2]; // [rsp+160h] [rbp+60h] BYREF
  __m128i v110; // [rsp+170h] [rbp+70h] BYREF
  __m128i v111; // [rsp+180h] [rbp+80h] BYREF

  v8 = a6;
  v9 = a4;
  v10 = a2;
  v90 = a6;
  v87 = a7;
  v91 = a3;
  v92 = a2;
  v93 = a1;
  v86 = a5;
  if ( a4 == -1 )
    v12 = -1;
  else
    v12 = a4 + a5;
  v85 = v12;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v14 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
  *(_QWORD *)(v14 + 72) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
  *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
  if ( a8 == 1 )
    v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 24LL);
  else
    v15 = (unsigned __int16)__ROR2__(a7[2], 8) - 8LL;
  v16 = (_WORD *)(v14 + 80);
  *(_QWORD *)(v14 + 64) = 0LL;
  v17 = (_WORD *)(v14 + 112);
  *(_QWORD *)(v14 + 56) = v14 + 80;
  *(_QWORD *)(v14 + 48) = v14 + 112;
  *(_QWORD *)(v14 + 24) = v15;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), v10, 25LL, v14 + 64);
  v18 = *(_QWORD *)(v10 + 32);
  v19 = v87;
  v20 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
  v21 = v87[1];
  v22 = *(_DWORD *)(v20 + 8);
  v23 = *(__m128i **)v20;
  v24 = (IN6_ADDR *)(v14 + 88);
  if ( *(_WORD *)(v18 + 24) != 23 )
  {
    v34 = v23->m128i_i32[0];
    v26 = 2;
    *(_DWORD *)(v14 + 84) = v34;
    *v16 = 2;
    *(_WORD *)(v14 + 82) = v21;
    *(_QWORD *)v24->u.Byte = 0LL;
    goto LABEL_60;
  }
  *v16 = 23;
  *(_WORD *)(v14 + 82) = v21;
  *(_DWORD *)(v14 + 84) = 0;
  if ( v18 != a1 )
  {
    *v24 = in6addr_v4mappedprefix;
    *(_BYTE *)(v14 + 100) = v23->m128i_i8[0];
    *(_BYTE *)(v14 + 101) = v23->m128i_i8[1];
    *(_BYTE *)(v14 + 102) = v23->m128i_i8[2];
    *(_BYTE *)(v14 + 103) = v23->m128i_i8[3];
    *(_DWORD *)(v14 + 104) = v22;
    v25 = v23->m128i_i32[0];
    v26 = 2;
    if ( v25 != -1 )
    {
      if ( (v25 & 0xF0) == 0xE0 )
      {
        if ( (v25 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v25 == 0xFFEF )
          {
            v27 = 4;
          }
          else
          {
            v27 = 5;
            if ( (_BYTE)v25 != 0xEF )
              v27 = 14;
          }
          goto LABEL_23;
        }
      }
      else if ( (_WORD)v25 != 0xFEA9 && (_BYTE)v25 != 127 )
      {
        v27 = 14;
        goto LABEL_23;
      }
    }
    v27 = 2;
LABEL_23:
    if ( (_BYTE)v25 == 127 || v27 == 14 )
    {
      *(_DWORD *)(v14 + 104) = 0;
      v22 = 0;
    }
    if ( v22 >> 28 == v27 )
      *(_DWORD *)(v14 + 104) = v22 & 0xFFFFFFF;
    goto LABEL_60;
  }
  v28 = *v23;
  *(_DWORD *)(v14 + 104) = v22;
  v26 = 2;
  *v24 = (IN6_ADDR)v28;
  v29 = v24->u.Byte[0];
  if ( v24->u.Byte[0] == 0xFF )
  {
    v30 = *(_BYTE *)(v14 + 89) & 0xF;
  }
  else
  {
    v31 = (__m128i *)(v14 + 88);
    if ( ((unsigned __int8)v24 & 1) != 0 )
    {
      v110 = v28;
      v31 = &v110;
      v29 = _mm_cvtsi128_si32(v28);
    }
    if ( (v29 != 0xFE || (v31->m128i_i8[1] & 0xC0) != 0x80)
      && ((v32 = HIBYTE(v31->m128i_i16[0]), v33 = v32, v31->m128i_i16[0])
       || (v33 = v32, v31->m128i_i16[1])
       || v31->m128i_i16[2]
       || v31->m128i_i16[3]
       || v31->m128i_i16[4]
       || v31->m128i_i16[5]
       || v31->m128i_i16[6]
       || v31->m128i_i16[7] != 256) )
    {
      if ( (unsigned __int8)v31->m128i_i16[0] != 0xFE || (v30 = 5, (v33 & 0xC0) != 0xC0) )
        v30 = 14;
    }
    else
    {
      v30 = 2;
    }
    v19 = v87;
  }
  if ( !v24->u.Word[0]
    && !*(_WORD *)(v14 + 90)
    && !*(_WORD *)(v14 + 92)
    && !*(_WORD *)(v14 + 94)
    && !*(_WORD *)(v14 + 96)
    && !*(_WORD *)(v14 + 98)
    && !*(_WORD *)(v14 + 100)
    && *(_WORD *)(v14 + 102) == 256
    || v30 == 14 )
  {
    *(_DWORD *)(v14 + 104) = 0;
  }
  if ( *(_DWORD *)(v14 + 104) >> 28 == v30 )
    *(_DWORD *)(v14 + 104) &= 0xFFFFFFFu;
LABEL_60:
  v35 = *(_QWORD *)(v10 + 32);
  v36 = (_OWORD *)(v14 + 120);
  v37 = *v19;
  v38 = *(_DWORD *)(a6 + 20);
  v39 = *(__m128i **)(a6 + 24);
  if ( *(_WORD *)(v35 + 24) == 23 )
  {
    PoolWithTag = 0LL;
    *v17 = 23;
    *(_WORD *)(v14 + 114) = v37;
    *(_DWORD *)(v14 + 116) = 0;
    if ( v35 == a1 )
    {
      v42 = *v39;
      *(_DWORD *)(v14 + 136) = v38;
      *v36 = v42;
      v43 = *(_BYTE *)v36;
      if ( *(_BYTE *)v36 == 0xFF )
      {
        v26 = *(_BYTE *)(v14 + 121) & 0xF;
      }
      else
      {
        v44 = (__m128i *)(v14 + 120);
        if ( ((unsigned __int8)v36 & 1) != 0 )
        {
          v111 = v42;
          v44 = &v111;
          v43 = _mm_cvtsi128_si32(v42);
        }
        if ( v43 != -2 || (v44->m128i_i8[1] & 0xC0) != 0x80 )
        {
          v45 = HIBYTE(v44->m128i_i16[0]);
          v46 = v45;
          if ( v44->m128i_i16[0]
            || (v46 = v45, v44->m128i_i16[1])
            || v44->m128i_i16[2]
            || v44->m128i_i16[3]
            || v44->m128i_i16[4]
            || v44->m128i_i16[5]
            || v44->m128i_i16[6]
            || v44->m128i_i16[7] != 256 )
          {
            if ( (unsigned __int8)v44->m128i_i16[0] != 0xFE || (v26 = 5, (v46 & 0xC0) != 0xC0) )
              v26 = 14;
          }
        }
      }
      if ( !*(_WORD *)v36
        && !*(_WORD *)(v14 + 122)
        && !*(_WORD *)(v14 + 124)
        && !*(_WORD *)(v14 + 126)
        && !*(_WORD *)(v14 + 128)
        && !*(_WORD *)(v14 + 130)
        && !*(_WORD *)(v14 + 132)
        && *(_WORD *)(v14 + 134) == 256
        || v26 == 14 )
      {
        *(_DWORD *)(v14 + 136) = 0;
      }
      if ( *(_DWORD *)(v14 + 136) >> 28 == v26 )
        *(_DWORD *)(v14 + 136) &= 0xFFFFFFFu;
    }
    else
    {
      *v36 = in6addr_v4mappedprefix;
      *(_BYTE *)(v14 + 132) = v39->m128i_i8[0];
      *(_BYTE *)(v14 + 133) = v39->m128i_i8[1];
      *(_BYTE *)(v14 + 134) = v39->m128i_i8[2];
      *(_BYTE *)(v14 + 135) = v39->m128i_i8[3];
      *(_DWORD *)(v14 + 136) = v38;
      v41 = v39->m128i_i32[0];
      if ( v39->m128i_i32[0] != -1 )
      {
        if ( (v41 & 0xF0) == 0xE0 )
        {
          if ( (v41 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v41 == 0xFFEF )
            {
              v26 = 4;
            }
            else
            {
              v26 = 5;
              if ( (_BYTE)v41 != 0xEF )
                v26 = 14;
            }
          }
        }
        else if ( (_WORD)v41 != 0xFEA9 && (_BYTE)v41 != 127 )
        {
          v26 = 14;
        }
      }
      if ( (_BYTE)v41 == 127 || v26 == 14 )
      {
        *(_DWORD *)(v14 + 136) = 0;
        v38 = 0;
      }
      if ( v38 >> 28 == v26 )
        *(_DWORD *)(v14 + 136) = v38 & 0xFFFFFFF;
    }
  }
  else
  {
    *(_DWORD *)(v14 + 116) = v39->m128i_i32[0];
    *v17 = 2;
    PoolWithTag = 0LL;
    *(_WORD *)(v14 + 114) = v37;
    *(_QWORD *)v36 = 0LL;
  }
  v47 = v85;
  v48 = v86;
  if ( v85 )
  {
    if ( v85 < 0x20 )
    {
      v88 = v9;
      if ( !v9 && !v86 )
        goto LABEL_124;
      if ( v9 == -1 )
      {
        v49 = v90;
        if ( (int)InetQueryAncillaryDataAf(a1, v91, v90, 0, (__int64)&v88) < 0 )
          goto LABEL_124;
        v9 = v88;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v86 + v88, 0x44416E49u);
      }
      else
      {
        if ( v14 == -144 )
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9 + v86, 0x44416E49u);
        else
          PoolWithTag = (PVOID)(v14 + 144);
        v49 = v90;
      }
      if ( PoolWithTag )
      {
        v50 = v86 + v9;
        memset(PoolWithTag, 0, v50);
        v94[0] = *(_QWORD *)(a1 + 40);
        v94[1] = v91;
        v51 = *(_QWORD *)(a1 + 48);
        v94[2] = v49;
        v96 = PoolWithTag;
        v95 = v50;
        if ( (*(int (__fastcall **)(_QWORD *))(v51 + 48))(v94) >= 0 )
        {
          v9 = v95;
          v8 = v90;
          v10 = v92;
LABEL_136:
          v47 = v85;
          goto LABEL_137;
        }
        if ( v14 == -144 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = 0LL;
        }
      }
LABEL_124:
      v8 = v90;
      v9 = 0;
      v10 = v92;
      goto LABEL_136;
    }
    v89 = v9;
    if ( v9 || v86 )
    {
      if ( v9 == -1 )
      {
        if ( (int)InetQueryAncillaryDataAf(a1, v91, a6, 0, (__int64)&v89) < 0 )
          goto LABEL_135;
        v9 = v89;
        v52 = v86 + v89;
      }
      else
      {
        v52 = v9 + v86;
      }
      v53 = ExAllocatePoolWithTag((POOL_TYPE)512, v52, 0x44416E49u);
      PoolWithTag = v53;
      if ( v53 )
      {
        v54 = v86 + v9;
        memset(v53, 0, v54);
        v97[0] = *(_QWORD *)(a1 + 40);
        v97[1] = v91;
        v55 = *(_QWORD *)(a1 + 48);
        v97[2] = a6;
        v99 = PoolWithTag;
        v98 = v54;
        if ( (*(int (__fastcall **)(_QWORD *))(v55 + 48))(v97) >= 0 )
        {
          v9 = v98;
          goto LABEL_136;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
      }
    }
LABEL_135:
    v9 = 0;
    goto LABEL_136;
  }
  *(_DWORD *)(v14 + 40) = 0;
LABEL_137:
  *(_QWORD *)(v14 + 32) = PoolWithTag;
  if ( v48 )
  {
    v56 = *(_QWORD *)(v14 + 32) + v9;
    v86 = v47 - v9;
    UdpQueryAncillaryData(v10, v8, v56, &v86);
    v9 += v86;
  }
  *(_DWORD *)(v14 + 40) = v9;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_Servicing_tcpip_Udpevents_43404151_FeatureDescriptorDetails) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 0x10) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v10 + 40));
      v58 = *(_QWORD *)(v10 + 40);
      v59 = ProcessId;
      v60 = *(ADDRESS_FAMILY **)(v14 + 48);
      v61 = *(ADDRESS_FAMILY **)(v14 + 56);
      v108[1] = 0LL;
      v108[0] = v10;
      PsGetProcessStartKey(v58);
      SOCKADDR_SIZE(*v60);
      v62 = SOCKADDR_SIZE(*v61);
      McTemplateK0pqqqbr3qbr5qx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
        (unsigned int)v108,
        v10,
        0,
        *(_DWORD *)(v14 + 24),
        v62,
        (__int64)v61,
        v64,
        (__int64)v60,
        v59,
        v63);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 0x10) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v10 + 40));
    v65 = *(ADDRESS_FAMILY **)(v14 + 48);
    v109[1] = 0LL;
    v109[0] = v10;
    SOCKADDR_SIZE(*v65);
    v67 = SOCKADDR_SIZE(*v66);
    McTemplateK0pqqqbr3qbr5q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
      (unsigned int)v109,
      v10,
      0,
      *(_DWORD *)(v14 + 24),
      v67,
      v70,
      v68,
      v69,
      v71);
  }
  v72 = 2059;
  v73 = *(_DWORD **)(v8 + 24);
  v74 = v87[1];
  v75 = *v87;
  v76 = *(_QWORD *)(v8 + 32);
  v77 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0205E60;
  v78 = *(int ***)(v76 + 16);
  v79 = *(__int16 **)(v14 + 24);
  v87 = v79;
  v80 = *v78;
  v81 = *(struct _KPROCESS **)(v92 + 40);
  if ( qword_1C0205E60 )
  {
    if ( *(_WORD *)(v93 + 24) == 2 )
    {
      if ( v81 )
      {
        v100[0] = (unsigned int)PsGetProcessId(v81);
        LODWORD(v79) = (_DWORD)v87;
      }
      else
      {
        v100[0] = 0;
      }
      v82 = *v80;
      v83 = v100;
      v100[1] = (_DWORD)v79;
      v100[3] = *v73;
      v100[2] = v82;
      v102 = v75;
      v101 = v74;
      v84 = 28LL;
      v103 = 0LL;
    }
    else
    {
      if ( dword_1C0205B10 != 6 )
        v72 = 2075;
      if ( v81 )
      {
        v104[0] = (unsigned int)PsGetProcessId(v81);
        LODWORD(v79) = (_DWORD)v87;
      }
      else
      {
        v104[0] = 0;
      }
      v104[1] = (_DWORD)v79;
      v83 = v104;
      v104[6] = *v73;
      v104[2] = *v80;
      v104[7] = v73[1];
      v104[3] = v80[1];
      v104[8] = v73[2];
      v104[4] = v80[2];
      v104[9] = v73[3];
      v104[5] = v80[3];
      v106 = v75;
      v105 = v74;
      v107 = 0LL;
      v84 = 52LL;
    }
    v77(v72, v83, v84, 0LL);
  }
  return v14;
}
