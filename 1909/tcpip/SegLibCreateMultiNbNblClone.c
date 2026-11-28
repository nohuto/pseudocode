/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1C01C0DC8
 * Callers:
 *     IppSegmentRscNbl @ 0x1C0189D0C (IppSegmentRscNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00D6ED1 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0174554 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01C0A04 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01C1BD4 (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01C2860 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01C2CB8 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibPvtLsoInitialize @ 0x1C01C415C (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1C01C4260 (SegLibPvtParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ULONG a9,
        struct _NET_BUFFER_LIST **a10,
        _DWORD *a11)
{
  PVOID v12; // rax
  PVOID v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rdi
  unsigned int v16; // esi
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  void *v19; // rsp
  int v20; // r8d
  int v21; // r9d
  bool v22; // cf
  struct _NET_BUFFER_LIST *v23; // r15
  char v24; // di
  int v25; // esi
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v27; // si
  unsigned __int16 v28; // r12
  struct _NET_BUFFER *FirstNetBuffer; // r13
  size_t v30; // rdi
  __int64 v31; // r8
  char *DataBuffer; // r14
  struct _NET_BUFFER *v33; // rcx
  char *v34; // rax
  ULONG v35; // edx
  char *v36; // r12
  ULONG v37; // edi
  ULONG v38; // edx
  PNET_BUFFER_LIST v39; // rdi
  int v40; // r12d
  int v41; // eax
  __int64 v42; // r8
  int v43; // r14d
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  unsigned int v47; // eax
  int *v48; // rdx
  unsigned int v49; // esi
  _DWORD *v50; // rax
  int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // r8
  volatile signed __int32 *v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rax
  void *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // eax
  int *v68; // rdx
  unsigned int v69; // edi
  _DWORD *v70; // rax
  int v71; // ecx
  __int64 v72; // rax
  volatile signed __int32 *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  void *v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  unsigned int v82; // eax
  __int64 v83; // rdx
  int *v84; // rdx
  unsigned int v85; // esi
  _DWORD *v86; // rax
  int v87; // ecx
  __int64 v88; // rax
  __int64 v89; // r8
  volatile signed __int32 *v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  ULONG v96; // esi
  int v97; // edi
  PNET_BUFFER_LIST v98; // rdi
  int v99; // r9d
  SLIST_HEADER *Alignment; // r14
  __int16 v101; // r13
  char v102; // r12
  unsigned int v103; // edi
  struct _NET_BUFFER_LIST **v104; // rax
  _DWORD *v105; // rcx
  char v107; // [rsp+40h] [rbp+0h] BYREF
  char v108; // [rsp+41h] [rbp+1h]
  bool v109; // [rsp+42h] [rbp+2h]
  char v110; // [rsp+43h] [rbp+3h]
  void *v111; // [rsp+48h] [rbp+8h]
  unsigned __int16 v112; // [rsp+50h] [rbp+10h]
  void *v113; // [rsp+58h] [rbp+18h]
  ULONG MaximumLength[2]; // [rsp+60h] [rbp+20h] BYREF
  __int64 v115; // [rsp+68h] [rbp+28h]
  __int64 v116; // [rsp+70h] [rbp+30h]
  int v117; // [rsp+78h] [rbp+38h]
  unsigned __int16 v118; // [rsp+80h] [rbp+40h]
  unsigned int v119; // [rsp+84h] [rbp+44h]
  int v120; // [rsp+88h] [rbp+48h]
  ULONG v121; // [rsp+8Ch] [rbp+4Ch]
  int v122; // [rsp+90h] [rbp+50h]
  void *v123; // [rsp+98h] [rbp+58h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+A0h] [rbp+60h]
  void *Src; // [rsp+A8h] [rbp+68h]
  void *v126; // [rsp+B0h] [rbp+70h]
  struct _NET_BUFFER_LIST **v127; // [rsp+B8h] [rbp+78h]
  _DWORD *v128; // [rsp+C0h] [rbp+80h]
  __int64 v129; // [rsp+C8h] [rbp+88h]
  int v130[24]; // [rsp+D0h] [rbp+90h] BYREF

  v127 = a10;
  v128 = a11;
  SrcNetBufferList = a2;
  *(_QWORD *)MaximumLength = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0;
  memset(v130, 0, sizeof(v130));
  v12 = a2->NetBufferListInfo[2];
  v108 = 0;
  LOBYTE(v119) = 0;
  v109 = v12 != 0LL;
  LOWORD(v122) = 0;
  if ( !v12 )
  {
    v13 = a2->NetBufferListInfo[0];
    if ( ((unsigned __int8)v13 & 0x1C) != 0 )
    {
      v109 = 1;
      v14 = (unsigned int)v13 >> 1;
      LOBYTE(v14) = ((unsigned __int8)v13 & 2) != 0;
      v119 = v14;
      if ( ((unsigned __int8)v13 & 4) != 0 )
      {
        v119 = v14;
        v122 = WORD1(v13) & 0x3FF;
      }
    }
    else
    {
      v109 = 0;
    }
  }
  v15 = qword_1C0206E28;
  v16 = 4;
  v129 = 0LL;
  if ( qword_1C0206E28 && *(_BYTE *)(qword_1C0206E28 + 48) )
    v16 = *(_DWORD *)(qword_1C0206E28 + 16);
  v17 = 24LL * v16;
  v18 = v17 + 15;
  if ( v17 + 15 < v17 )
    v18 = 0xFFFFFFFFFFFFFF0LL;
  v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
  v130[2] = KeGetCurrentProcessorNumberEx(0LL);
  v130[1] = 0;
  LOBYTE(v130[0]) = 0;
  *(_QWORD *)&v130[6] = 0LL;
  v22 = *(_QWORD *)(v15 + 32) != 0LL;
  *(_QWORD *)&v130[3] = 1LL;
  memset(&v130[11], 0, 24);
  LOBYTE(v130[10]) = 0;
  v130[1] = v22 ? 4 : 0;
  *(_QWORD *)&v130[8] = &v130[14];
  if ( &v107 )
  {
    v130[17] = v16;
    *(_QWORD *)&v130[18] = &v107;
  }
  else
  {
    v130[17] = 0;
    *(_QWORD *)&v130[18] = 0LL;
  }
  *(_QWORD *)&v130[20] = v15;
  v23 = 0LL;
  v24 = 0;
  v25 = SegLibPvtLsoInitialize((unsigned int)MaximumLength, (_DWORD)a2, v20, v21, 0LL, 0, 0);
  if ( v25 < 0 )
    goto LABEL_152;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            a2,
                            0LL,
                            0LL,
                            (unsigned __int16)v117,
                            MaximumLength[0],
                            (unsigned __int16)v117 + a9,
                            0,
                            0);
  v23 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v25 = -1073741670;
    goto LABEL_152;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v27 = HIWORD(v116) - BYTE2(v117);
  v28 = v117 - HIWORD(v116);
  FirstNetBuffer = v23->FirstNetBuffer;
  v107 = 1;
  Src = 0LL;
  v126 = 0LL;
  v123 = 0LL;
  v110 = 0;
  v120 = 0;
  v121 = 0;
  v118 = v27;
  v112 = v117 - HIWORD(v116);
  if ( !FirstNetBuffer )
  {
LABEL_142:
    v98 = SrcNetBufferList;
    NdisCopySendNetBufferListInfo(v23, SrcNetBufferList);
    v23->NetBufferListInfo[2] = 0LL;
    if ( v109 )
    {
      Alignment = (SLIST_HEADER *)v23->FirstNetBuffer;
      if ( Alignment )
      {
        v101 = v122;
        v102 = v119;
        v103 = ((v117 & 0x1000000) == 0) | (2 * (HIBYTE(v117) & 1 | ((HIWORD(v116) & 0x3FF) << 15))) | 4;
        while ( 1 )
        {
          v113 = (void *)v103;
          v25 = SegLibDeferredChecksumPacket((unsigned int)v130, (_DWORD)Alignment, v103, v99, v101, v102);
          if ( v25 < 0 )
            goto LABEL_151;
          Alignment = (SLIST_HEADER *)Alignment->Alignment;
          if ( !Alignment )
          {
            v98 = SrcNetBufferList;
            break;
          }
        }
      }
      v23->NetBufferListInfo[0] = 0LL;
    }
    else
    {
      v113 = (void *)(((v117 & 0x1000000) == 0) | (2
                                                 * (HIBYTE(v117) & 1 | ((unsigned __int16)(HIWORD(v116) & 0x3FF) << 15))) | 4LL);
      v23->NetBufferListInfo[0] = v113;
    }
    v104 = v127;
    v25 = 0;
    v105 = v128;
    v23->ParentNetBufferList = v98;
    *v104 = v23;
    *v105 = (unsigned __int16)v117;
    goto LABEL_151;
  }
  while ( 1 )
  {
    v30 = (unsigned __int16)v117;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v117, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      v36 = &DataBuffer[HIWORD(v116)];
      v111 = &DataBuffer[BYTE2(v117)];
      v113 = v36;
      goto LABEL_23;
    }
    v108 = 1;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v117), 0, 0LL);
    v111 = NdisGetDataBuffer(FirstNetBuffer, v27, 0LL, 1u, 0);
    v33 = FirstNetBuffer;
    if ( !v111 )
      break;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
    v34 = (char *)NdisGetDataBuffer(FirstNetBuffer, v28, 0LL, 1u, 0);
    v35 = HIWORD(v116);
    v113 = v34;
    v36 = v34;
    v33 = FirstNetBuffer;
    if ( !v34 )
      goto LABEL_141;
    NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v116), 0, 0LL);
LABEL_23:
    if ( v123 )
    {
      if ( v110 || v108 )
      {
        v63 = *(_QWORD *)&v130[20];
        v64 = 1LL;
        if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 && !LOBYTE(v130[0]) )
        {
          v65 = 0LL;
          LOBYTE(v130[0]) = 1;
          if ( v130[2] != -1 )
          {
            v66 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
            if ( v66 )
              v65 = v66 + 20LL * (unsigned int)v130[2];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v65 + 16), 1u);
          v63 = *(_QWORD *)&v130[20];
        }
        v67 = *(_DWORD *)(v63 + 4);
        if ( v67 )
        {
          v68 = *(int **)&v130[8];
          v69 = *(_DWORD *)(*(_QWORD *)&v130[8] + 8LL);
          if ( v69 >= *(_DWORD *)(*(_QWORD *)&v130[8] + 12LL) )
          {
            v69 = 0;
            if ( v130[3] < v67
              && (v70 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v63 + 64)), (v68 = v70) != 0LL) )
            {
              *(_QWORD *)v70 = 0LL;
              v64 = 1LL;
              v70[2] = 0;
              v71 = *(_DWORD *)(*(_QWORD *)&v130[20] + 8LL);
              *((_QWORD *)v70 + 2) = v70 + 6;
              v70[3] = v71;
              **(_QWORD **)&v130[8] = v70;
              v31 = *(_QWORD *)&v130[20];
              ++v130[3];
              *(_QWORD *)&v130[8] = v70;
              if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
              {
                v72 = 0LL;
                if ( v130[2] != -1 )
                {
                  v31 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v31 )
                    v72 = v31 + 20LL * (unsigned int)v130[2];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v72 + 12), 1u);
                v73 = 0LL;
                if ( v130[2] != -1 )
                {
                  v31 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v31 )
                    v73 = (volatile signed __int32 *)(v31 + 20LL * (unsigned int)v130[2]);
                }
                _InterlockedAdd(v73, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
              v68 = &v130[14];
              v64 = 1LL;
            }
          }
          ++v130[4];
          ++v68[2];
          if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
          {
            v74 = 0LL;
            if ( v130[2] != -1 )
            {
              v31 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v31 )
                v74 = v31 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v74 + 14), 1u);
            v75 = 0LL;
            if ( v130[2] != -1 )
            {
              v31 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v31 )
                v75 = v31 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd((volatile signed __int32 *)(v75 + 4), 1u);
          }
          v76 = 3LL * v69;
          v77 = *((_QWORD *)v68 + 2);
          v43 = (int)v111;
          v78 = v126;
          *(_QWORD *)(v77 + 8 * v76) = v111;
          *(_DWORD *)(v77 + 8 * v76 + 16) = (16 * v27) | 1;
          *(_QWORD *)(v77 + 8 * v76 + 8) = v78;
        }
        else
        {
          if ( v130[4] )
          {
            BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
            v63 = *(_QWORD *)&v130[20];
          }
          if ( (v130[1] & 5) == 5 || (v130[1] & 6) == 6 )
          {
            (*(void (**)(void))(v63 + 32))();
            memmove(v111, v126, v27);
            (*(void (**)(void))(*(_QWORD *)&v130[20] + 40LL))();
          }
          else
          {
            memmove(v111, v126, v27);
          }
          v43 = (int)v111;
          v64 = 1LL;
        }
        v79 = *(_QWORD *)&v130[20];
        v30 = v112;
        if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 && !LOBYTE(v130[0]) )
        {
          v80 = 0LL;
          LOBYTE(v130[0]) = 1;
          if ( v130[2] != -1 )
          {
            v81 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
            if ( v81 )
              v80 = v81 + 20LL * (unsigned int)v130[2];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v80 + 16), 1u);
          v79 = *(_QWORD *)&v130[20];
        }
        v82 = *(_DWORD *)(v79 + 4);
        if ( v82 )
        {
          v84 = *(int **)&v130[8];
          v85 = *(_DWORD *)(*(_QWORD *)&v130[8] + 8LL);
          if ( v85 >= *(_DWORD *)(*(_QWORD *)&v130[8] + 12LL) )
          {
            v85 = 0;
            if ( v130[3] < v82
              && (v86 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v79 + 64)), (v84 = v86) != 0LL) )
            {
              *(_QWORD *)v86 = 0LL;
              v86[2] = 0;
              v87 = *(_DWORD *)(*(_QWORD *)&v130[20] + 8LL);
              *((_QWORD *)v86 + 2) = v86 + 6;
              v86[3] = v87;
              **(_QWORD **)&v130[8] = v86;
              ++v130[3];
              *(_QWORD *)&v130[8] = v86;
              if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
              {
                v88 = 0LL;
                if ( v130[2] != -1 )
                {
                  v89 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v89 )
                    v88 = v89 + 20LL * (unsigned int)v130[2];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v88 + 12), 1u);
                v90 = 0LL;
                if ( v130[2] != -1 )
                {
                  v91 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v91 )
                    v90 = (volatile signed __int32 *)(v91 + 20LL * (unsigned int)v130[2]);
                }
                _InterlockedAdd(v90, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
              v84 = &v130[14];
            }
          }
          ++v130[4];
          ++v84[2];
          if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
          {
            v92 = 0LL;
            if ( v130[2] != -1 )
            {
              v93 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v93 )
                v92 = v93 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v92 + 14), 1u);
            v94 = 0LL;
            if ( v130[2] != -1 )
            {
              v95 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v95 )
                v94 = v95 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd((volatile signed __int32 *)(v94 + 4), 1u);
          }
          v60 = 3LL * v85;
          v61 = *((_QWORD *)v84 + 2);
          v62 = v123;
          *(_QWORD *)(v61 + 24LL * v85) = v36;
          goto LABEL_137;
        }
        if ( v130[4] )
        {
          BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
          v79 = *(_QWORD *)&v130[20];
        }
        v83 = (unsigned int)v130[1];
        if ( (v130[1] & 5) == 5 || (v83 = v130[1] & 6, (v130[1] & 6) == 6) )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v79 + 32))(v79, v83, v31, v64);
          memmove(v36, v123, v30);
          (*(void (**)(void))(*(_QWORD *)&v130[20] + 40LL))();
        }
        else
        {
          memmove(v36, v123, v30);
        }
      }
      else
      {
        v44 = *(_QWORD *)&v130[20];
        if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 && !LOBYTE(v130[0]) )
        {
          v45 = 0LL;
          LOBYTE(v130[0]) = 1;
          if ( v130[2] != -1 )
          {
            v46 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
            if ( v46 )
              v45 = v46 + 20LL * (unsigned int)v130[2];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v45 + 16), 1u);
          v44 = *(_QWORD *)&v130[20];
        }
        v47 = *(_DWORD *)(v44 + 4);
        if ( v47 )
        {
          v48 = *(int **)&v130[8];
          v49 = *(_DWORD *)(*(_QWORD *)&v130[8] + 8LL);
          if ( v49 >= *(_DWORD *)(*(_QWORD *)&v130[8] + 12LL) )
          {
            v49 = 0;
            if ( v130[3] < v47
              && (v50 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)), (v48 = v50) != 0LL) )
            {
              *(_QWORD *)v50 = 0LL;
              v50[2] = 0;
              v51 = *(_DWORD *)(*(_QWORD *)&v130[20] + 8LL);
              *((_QWORD *)v50 + 2) = v50 + 6;
              v50[3] = v51;
              **(_QWORD **)&v130[8] = v50;
              ++v130[3];
              *(_QWORD *)&v130[8] = v50;
              if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
              {
                v52 = 0LL;
                if ( v130[2] != -1 )
                {
                  v53 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v53 )
                    v52 = v53 + 20LL * (unsigned int)v130[2];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v52 + 12), 1u);
                v54 = 0LL;
                if ( v130[2] != -1 )
                {
                  v55 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
                  if ( v55 )
                    v54 = (volatile signed __int32 *)(v55 + 20LL * (unsigned int)v130[2]);
                }
                _InterlockedAdd(v54, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
              v48 = &v130[14];
            }
          }
          ++v130[4];
          ++v48[2];
          if ( *(_BYTE *)(*(_QWORD *)&v130[20] + 1LL) == 1 )
          {
            v56 = 0LL;
            if ( v130[2] != -1 )
            {
              v57 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v57 )
                v56 = v57 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v56 + 14), 1u);
            v58 = 0LL;
            if ( v130[2] != -1 )
            {
              v59 = *(_QWORD *)(*(_QWORD *)&v130[20] + 24LL);
              if ( v59 )
                v58 = v59 + 20LL * (unsigned int)v130[2];
            }
            _InterlockedAdd((volatile signed __int32 *)(v58 + 4), 1u);
          }
          v60 = 3LL * v49;
          v61 = *((_QWORD *)v48 + 2);
          v62 = Src;
          *(_QWORD *)(v61 + 24LL * v49) = DataBuffer;
          v43 = (int)v111;
LABEL_137:
          *(_DWORD *)(v61 + 8 * v60 + 16) = (16 * v30) | 1;
          *(_QWORD *)(v61 + 8 * v60 + 8) = v62;
          goto LABEL_138;
        }
        if ( v130[4] )
        {
          BLFlushBatchOpContextEx((__int64)v130, 1, 0LL);
          v44 = *(_QWORD *)&v130[20];
        }
        if ( (v130[1] & 5) == 5 || (v130[1] & 6) == 6 )
        {
          (*(void (**)(void))(v44 + 32))();
          memmove(DataBuffer, Src, v30);
          (*(void (**)(void))(*(_QWORD *)&v130[20] + 40LL))();
        }
        else
        {
          memmove(DataBuffer, Src, v30);
        }
        v43 = (int)v111;
      }
    }
    else
    {
      if ( v108 )
      {
        v37 = BYTE2(v117);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v117), 0, 0LL);
        v38 = v37;
        v39 = SrcNetBufferList;
        NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v38, 0, 0LL);
        v40 = SegLibPvtDeferredCopyMdlChainData(
                (int)v130,
                *(_QWORD *)(v39->Link.Region + 8),
                *(_DWORD *)(v39->Link.Region + 16),
                v27,
                v111);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v39->FirstNetBuffer, v27, 0, 0LL);
        v41 = SegLibPvtDeferredCopyMdlChainData(
                (int)v130,
                *(_QWORD *)(v39->Link.Region + 8),
                *(_DWORD *)(v39->Link.Region + 16),
                v27,
                v113);
        LODWORD(v39) = HIWORD(v116);
        v25 = v41;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v116), 0, 0LL);
        NdisRetreatNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, (ULONG)v39, 0, 0LL);
      }
      else
      {
        v40 = 0;
        v25 = SegLibPvtDeferredCopyMdlChainData(
                (int)v130,
                *(_QWORD *)(SrcNetBufferList->Link.Region + 8),
                *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
                v30,
                DataBuffer);
      }
      if ( v40 < 0 )
        goto LABEL_151;
      if ( v25 < 0 )
        goto LABEL_151;
      LOBYTE(v42) = 1;
      BLFlushBatchOpContextEx((__int64)v130, 0, v42);
      v36 = (char *)v113;
      v25 = SegLibPvtParseHeaders(MaximumLength, v111, v113);
      if ( v25 < 0 )
        goto LABEL_151;
      Src = DataBuffer;
      v43 = (int)v111;
      v126 = v111;
      v123 = v36;
      v110 = v108;
    }
LABEL_138:
    v96 = v121;
    v97 = v120;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)v130, (unsigned int)MaximumLength, v43, (_DWORD)v36, v120, v121);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v120 = v97 + 1;
    v121 = MaximumLength[0] + v96;
    if ( !FirstNetBuffer )
      goto LABEL_142;
    v28 = v112;
    v27 = v118;
  }
  v35 = BYTE2(v117);
LABEL_141:
  v25 = -1073741670;
  NdisRetreatNetBufferDataStart(v33, v35, 0, 0LL);
LABEL_151:
  v24 = v107;
LABEL_152:
  BLFlushBatchOpContextEx((__int64)v130, 0, 1LL);
  if ( v25 < 0 && v23 )
  {
    if ( v24 )
      NdisFreeNetBufferListContext(v23, 0);
    NdisFreeFragmentNetBufferList(v23, (unsigned __int16)v117, 0);
  }
  return (unsigned int)v25;
}
