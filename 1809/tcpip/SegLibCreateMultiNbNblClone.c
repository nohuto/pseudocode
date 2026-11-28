/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1C01BD5D0
 * Callers:
 *     IppSegmentRscNbl @ 0x1C0188B4C (IppSegmentRscNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00E5591 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0172CA8 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BD20C (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01BE3C0 (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BF04C (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01BF4A4 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibPvtLsoInitialize @ 0x1C01C0948 (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1C01C0A34 (SegLibPvtParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        __int64 a2,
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
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // r8d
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
  __int64 *v48; // rdx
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
  __int64 *v68; // rdx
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
  __int64 *v84; // rdx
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
  unsigned __int16 v114; // [rsp+60h] [rbp+20h]
  unsigned int v115; // [rsp+64h] [rbp+24h]
  ULONG MaximumLength[5]; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int16 v117; // [rsp+7Eh] [rbp+3Eh]
  unsigned __int16 v118; // [rsp+80h] [rbp+40h]
  unsigned __int8 v119; // [rsp+82h] [rbp+42h]
  char v120; // [rsp+83h] [rbp+43h]
  int v121; // [rsp+88h] [rbp+48h]
  ULONG v122; // [rsp+8Ch] [rbp+4Ch]
  int v123; // [rsp+90h] [rbp+50h]
  void *v124; // [rsp+98h] [rbp+58h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+A0h] [rbp+60h]
  void *Src; // [rsp+A8h] [rbp+68h]
  void *v127; // [rsp+B0h] [rbp+70h]
  struct _NET_BUFFER_LIST **v128; // [rsp+B8h] [rbp+78h]
  _DWORD *v129; // [rsp+C0h] [rbp+80h]
  __int64 v130; // [rsp+C8h] [rbp+88h]
  int v131; // [rsp+D0h] [rbp+90h] BYREF
  unsigned int v132; // [rsp+D4h] [rbp+94h]
  ULONG CurrentProcessorNumber; // [rsp+D8h] [rbp+98h]
  __int64 v134; // [rsp+DCh] [rbp+9Ch]
  __int64 v135; // [rsp+E8h] [rbp+A8h]
  __int64 *v136; // [rsp+F0h] [rbp+B0h]
  char v137; // [rsp+F8h] [rbp+B8h]
  int v138; // [rsp+FCh] [rbp+BCh]
  __int64 v139; // [rsp+100h] [rbp+C0h]
  __int64 v140; // [rsp+108h] [rbp+C8h] BYREF
  int v141; // [rsp+110h] [rbp+D0h]
  unsigned int v142; // [rsp+114h] [rbp+D4h]
  char *v143; // [rsp+118h] [rbp+D8h]
  __int64 v144; // [rsp+120h] [rbp+E0h]

  v128 = a10;
  v129 = a11;
  v12 = *(_QWORD *)(a2 + 160);
  SrcNetBufferList = (PNET_BUFFER_LIST)a2;
  v108 = 0;
  v109 = v12 != 0;
  LOBYTE(v115) = 0;
  LOWORD(v123) = 0;
  if ( !v12 )
  {
    v13 = *(_DWORD *)(a2 + 144);
    v109 = (v13 & 0x1C) != 0;
    if ( (v13 & 0x1C) != 0 )
    {
      v109 = 1;
      v14 = v13 >> 1;
      LOBYTE(v14) = (v13 & 2) != 0;
      v115 = v14;
      if ( (v13 & 4) != 0 )
      {
        v109 = (v13 & 0x1C) != 0;
        v123 = HIWORD(v13) & 0x3FF;
        v115 = v14;
      }
    }
  }
  v15 = qword_1C0202F28;
  v16 = 4;
  v130 = 0LL;
  if ( qword_1C0202F28 && *(_BYTE *)(qword_1C0202F28 + 48) )
    v16 = *(_DWORD *)(qword_1C0202F28 + 16);
  v17 = 24LL * v16;
  v18 = v17 + 15;
  if ( v17 + 15 < v17 )
    v18 = 0xFFFFFFFFFFFFFF0LL;
  v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v132 = 0;
  LOBYTE(v131) = 0;
  v135 = 0LL;
  v22 = *(_QWORD *)(v15 + 32) != 0LL;
  v134 = 1LL;
  v139 = 0LL;
  v138 = 0;
  v137 = 0;
  v132 = v22 ? 4 : 0;
  v140 = 0LL;
  v141 = 0;
  v136 = &v140;
  if ( &v107 )
  {
    v142 = v16;
    v143 = &v107;
  }
  else
  {
    v142 = 0;
    v143 = 0LL;
  }
  v144 = v15;
  v23 = 0LL;
  v24 = 0;
  v25 = SegLibPvtLsoInitialize((unsigned int)MaximumLength, a2, v20, v21, 0LL, 0);
  if ( v25 < 0 )
    goto LABEL_151;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            (PNET_BUFFER_LIST)a2,
                            0LL,
                            0LL,
                            v118,
                            MaximumLength[0],
                            v118 + a9,
                            0,
                            0);
  v23 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v25 = -1073741670;
    goto LABEL_151;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v27 = v117 - v119;
  v28 = v118 - v117;
  FirstNetBuffer = v23->FirstNetBuffer;
  v107 = 1;
  Src = 0LL;
  v127 = 0LL;
  v124 = 0LL;
  v110 = 0;
  v121 = 0;
  v122 = 0;
  v114 = v27;
  v112 = v118 - v117;
  if ( !FirstNetBuffer )
  {
LABEL_141:
    v98 = SrcNetBufferList;
    NdisCopySendNetBufferListInfo(v23, SrcNetBufferList);
    v23->NetBufferListInfo[2] = 0LL;
    if ( v109 )
    {
      Alignment = (SLIST_HEADER *)v23->FirstNetBuffer;
      if ( Alignment )
      {
        v101 = v123;
        v102 = v115;
        v103 = ((v120 & 1) == 0) | (2 * (v120 & 1 | ((v117 & 0x3FF) << 15))) | 4;
        while ( 1 )
        {
          v113 = (void *)v103;
          v25 = SegLibDeferredChecksumPacket((unsigned int)&v131, (_DWORD)Alignment, v103, v99, v101, v102);
          if ( v25 < 0 )
            goto LABEL_150;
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
      v113 = (void *)(((v120 & 1) == 0) | (2 * (v120 & 1 | ((unsigned __int16)(v117 & 0x3FF) << 15))) | 4LL);
      v23->NetBufferListInfo[0] = v113;
    }
    v104 = v128;
    v25 = 0;
    v105 = v129;
    v23->ParentNetBufferList = v98;
    *v104 = v23;
    *v105 = v118;
    goto LABEL_150;
  }
  while ( 1 )
  {
    v30 = v118;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v118, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      v36 = &DataBuffer[v117];
      v111 = &DataBuffer[v119];
      v113 = v36;
      goto LABEL_22;
    }
    v108 = 1;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, v119, 0, 0LL);
    v111 = NdisGetDataBuffer(FirstNetBuffer, v27, 0LL, 1u, 0);
    v33 = FirstNetBuffer;
    if ( !v111 )
      break;
    NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
    v34 = (char *)NdisGetDataBuffer(FirstNetBuffer, v28, 0LL, 1u, 0);
    v35 = v117;
    v113 = v34;
    v36 = v34;
    v33 = FirstNetBuffer;
    if ( !v34 )
      goto LABEL_140;
    NdisRetreatNetBufferDataStart(FirstNetBuffer, v117, 0, 0LL);
LABEL_22:
    if ( v124 )
    {
      if ( v110 || v108 )
      {
        v63 = v144;
        v64 = 1LL;
        if ( *(_BYTE *)(v144 + 1) == 1 && !(_BYTE)v131 )
        {
          v65 = 0LL;
          LOBYTE(v131) = 1;
          if ( CurrentProcessorNumber != -1 )
          {
            v66 = *(_QWORD *)(v144 + 24);
            if ( v66 )
              v65 = v66 + 20LL * CurrentProcessorNumber;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v65 + 16), 1u);
          v63 = v144;
        }
        v67 = *(_DWORD *)(v63 + 4);
        if ( v67 )
        {
          v68 = v136;
          v69 = *((_DWORD *)v136 + 2);
          if ( v69 >= *((_DWORD *)v136 + 3) )
          {
            v69 = 0;
            if ( (unsigned int)v134 < v67
              && (v70 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v63 + 64)),
                  (v68 = (__int64 *)v70) != 0LL) )
            {
              *(_QWORD *)v70 = 0LL;
              v64 = 1LL;
              v70[2] = 0;
              v71 = *(_DWORD *)(v144 + 8);
              *((_QWORD *)v70 + 2) = v70 + 6;
              v70[3] = v71;
              *v136 = (__int64)v70;
              v31 = v144;
              LODWORD(v134) = v134 + 1;
              v136 = (__int64 *)v70;
              if ( *(_BYTE *)(v144 + 1) == 1 )
              {
                v72 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v31 = *(_QWORD *)(v144 + 24);
                  if ( v31 )
                    v72 = v31 + 20LL * CurrentProcessorNumber;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v72 + 12), 1u);
                v73 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v31 = *(_QWORD *)(v144 + 24);
                  if ( v31 )
                    v73 = (volatile signed __int32 *)(v31 + 20LL * CurrentProcessorNumber);
                }
                _InterlockedAdd(v73, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
              v68 = &v140;
              v64 = 1LL;
            }
          }
          ++HIDWORD(v134);
          ++*((_DWORD *)v68 + 2);
          if ( *(_BYTE *)(v144 + 1) == 1 )
          {
            v74 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v31 = *(_QWORD *)(v144 + 24);
              if ( v31 )
                v74 = v31 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v74 + 14), 1u);
            v75 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v31 = *(_QWORD *)(v144 + 24);
              if ( v31 )
                v75 = v31 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd((volatile signed __int32 *)(v75 + 4), 1u);
          }
          v76 = 3LL * v69;
          v77 = v68[2];
          v43 = (int)v111;
          v78 = v127;
          *(_QWORD *)(v77 + 8 * v76) = v111;
          *(_DWORD *)(v77 + 8 * v76 + 16) = (16 * v27) | 1;
          *(_QWORD *)(v77 + 8 * v76 + 8) = v78;
        }
        else
        {
          if ( HIDWORD(v134) )
          {
            BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
            v63 = v144;
          }
          if ( (v132 & 5) == 5 || (v132 & 6) == 6 )
          {
            (*(void (**)(void))(v63 + 32))();
            memmove(v111, v127, v27);
            (*(void (**)(void))(v144 + 40))();
          }
          else
          {
            memmove(v111, v127, v27);
          }
          v43 = (int)v111;
          v64 = 1LL;
        }
        v79 = v144;
        v30 = v112;
        if ( *(_BYTE *)(v144 + 1) == 1 && !(_BYTE)v131 )
        {
          v80 = 0LL;
          LOBYTE(v131) = 1;
          if ( CurrentProcessorNumber != -1 )
          {
            v81 = *(_QWORD *)(v144 + 24);
            if ( v81 )
              v80 = v81 + 20LL * CurrentProcessorNumber;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v80 + 16), 1u);
          v79 = v144;
        }
        v82 = *(_DWORD *)(v79 + 4);
        if ( v82 )
        {
          v84 = v136;
          v85 = *((_DWORD *)v136 + 2);
          if ( v85 >= *((_DWORD *)v136 + 3) )
          {
            v85 = 0;
            if ( (unsigned int)v134 < v82
              && (v86 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v79 + 64)),
                  (v84 = (__int64 *)v86) != 0LL) )
            {
              *(_QWORD *)v86 = 0LL;
              v86[2] = 0;
              v87 = *(_DWORD *)(v144 + 8);
              *((_QWORD *)v86 + 2) = v86 + 6;
              v86[3] = v87;
              *v136 = (__int64)v86;
              LODWORD(v134) = v134 + 1;
              v136 = (__int64 *)v86;
              if ( *(_BYTE *)(v144 + 1) == 1 )
              {
                v88 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v89 = *(_QWORD *)(v144 + 24);
                  if ( v89 )
                    v88 = v89 + 20LL * CurrentProcessorNumber;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v88 + 12), 1u);
                v90 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v91 = *(_QWORD *)(v144 + 24);
                  if ( v91 )
                    v90 = (volatile signed __int32 *)(v91 + 20LL * CurrentProcessorNumber);
                }
                _InterlockedAdd(v90, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
              v84 = &v140;
            }
          }
          ++HIDWORD(v134);
          ++*((_DWORD *)v84 + 2);
          if ( *(_BYTE *)(v144 + 1) == 1 )
          {
            v92 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v93 = *(_QWORD *)(v144 + 24);
              if ( v93 )
                v92 = v93 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v92 + 14), 1u);
            v94 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v95 = *(_QWORD *)(v144 + 24);
              if ( v95 )
                v94 = v95 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd((volatile signed __int32 *)(v94 + 4), 1u);
          }
          v60 = 3LL * v85;
          v61 = v84[2];
          v62 = v124;
          *(_QWORD *)(v61 + 24LL * v85) = v36;
          goto LABEL_136;
        }
        if ( HIDWORD(v134) )
        {
          BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
          v79 = v144;
        }
        v83 = v132;
        if ( (v132 & 5) == 5 || (v83 = v132 & 6, (v132 & 6) == 6) )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v79 + 32))(v79, v83, v31, v64);
          memmove(v36, v124, v30);
          (*(void (**)(void))(v144 + 40))();
        }
        else
        {
          memmove(v36, v124, v30);
        }
      }
      else
      {
        v44 = v144;
        if ( *(_BYTE *)(v144 + 1) == 1 && !(_BYTE)v131 )
        {
          v45 = 0LL;
          LOBYTE(v131) = 1;
          if ( CurrentProcessorNumber != -1 )
          {
            v46 = *(_QWORD *)(v144 + 24);
            if ( v46 )
              v45 = v46 + 20LL * CurrentProcessorNumber;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v45 + 16), 1u);
          v44 = v144;
        }
        v47 = *(_DWORD *)(v44 + 4);
        if ( v47 )
        {
          v48 = v136;
          v49 = *((_DWORD *)v136 + 2);
          if ( v49 >= *((_DWORD *)v136 + 3) )
          {
            v49 = 0;
            if ( (unsigned int)v134 < v47
              && (v50 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)),
                  (v48 = (__int64 *)v50) != 0LL) )
            {
              *(_QWORD *)v50 = 0LL;
              v50[2] = 0;
              v51 = *(_DWORD *)(v144 + 8);
              *((_QWORD *)v50 + 2) = v50 + 6;
              v50[3] = v51;
              *v136 = (__int64)v50;
              LODWORD(v134) = v134 + 1;
              v136 = (__int64 *)v50;
              if ( *(_BYTE *)(v144 + 1) == 1 )
              {
                v52 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v53 = *(_QWORD *)(v144 + 24);
                  if ( v53 )
                    v52 = v53 + 20LL * CurrentProcessorNumber;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v52 + 12), 1u);
                v54 = 0LL;
                if ( CurrentProcessorNumber != -1 )
                {
                  v55 = *(_QWORD *)(v144 + 24);
                  if ( v55 )
                    v54 = (volatile signed __int32 *)(v55 + 20LL * CurrentProcessorNumber);
                }
                _InterlockedAdd(v54, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
              v48 = &v140;
            }
          }
          ++HIDWORD(v134);
          ++*((_DWORD *)v48 + 2);
          if ( *(_BYTE *)(v144 + 1) == 1 )
          {
            v56 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v57 = *(_QWORD *)(v144 + 24);
              if ( v57 )
                v56 = v57 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v56 + 14), 1u);
            v58 = 0LL;
            if ( CurrentProcessorNumber != -1 )
            {
              v59 = *(_QWORD *)(v144 + 24);
              if ( v59 )
                v58 = v59 + 20LL * CurrentProcessorNumber;
            }
            _InterlockedAdd((volatile signed __int32 *)(v58 + 4), 1u);
          }
          v60 = 3LL * v49;
          v61 = v48[2];
          v62 = Src;
          *(_QWORD *)(v61 + 24LL * v49) = DataBuffer;
          v43 = (int)v111;
LABEL_136:
          *(_DWORD *)(v61 + 8 * v60 + 16) = (16 * v30) | 1;
          *(_QWORD *)(v61 + 8 * v60 + 8) = v62;
          goto LABEL_137;
        }
        if ( HIDWORD(v134) )
        {
          BLFlushBatchOpContextEx((__int64)&v131, 1, 0LL);
          v44 = v144;
        }
        if ( (v132 & 5) == 5 || (v132 & 6) == 6 )
        {
          (*(void (**)(void))(v44 + 32))();
          memmove(DataBuffer, Src, v30);
          (*(void (**)(void))(v144 + 40))();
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
        v37 = v119;
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v119, 0, 0LL);
        v38 = v37;
        v39 = SrcNetBufferList;
        NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v38, 0, 0LL);
        v40 = SegLibPvtDeferredCopyMdlChainData(
                (int)&v131,
                *(_QWORD *)(v39->Link.Region + 8),
                *(_DWORD *)(v39->Link.Region + 16),
                v27,
                v111);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v39->FirstNetBuffer, v27, 0, 0LL);
        v41 = SegLibPvtDeferredCopyMdlChainData(
                (int)&v131,
                *(_QWORD *)(v39->Link.Region + 8),
                *(_DWORD *)(v39->Link.Region + 16),
                v27,
                v113);
        LODWORD(v39) = v117;
        v25 = v41;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, v117, 0, 0LL);
        NdisRetreatNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, (ULONG)v39, 0, 0LL);
      }
      else
      {
        v40 = 0;
        v25 = SegLibPvtDeferredCopyMdlChainData(
                (int)&v131,
                *(_QWORD *)(SrcNetBufferList->Link.Region + 8),
                *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
                v30,
                DataBuffer);
      }
      if ( v40 < 0 )
        goto LABEL_150;
      if ( v25 < 0 )
        goto LABEL_150;
      LOBYTE(v42) = 1;
      BLFlushBatchOpContextEx((__int64)&v131, 0, v42);
      v36 = (char *)v113;
      v25 = SegLibPvtParseHeaders(MaximumLength, v111, v113);
      if ( v25 < 0 )
        goto LABEL_150;
      Src = DataBuffer;
      v43 = (int)v111;
      v127 = v111;
      v124 = v36;
      v110 = v108;
    }
LABEL_137:
    v96 = v122;
    v97 = v121;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)&v131, (unsigned int)MaximumLength, v43, (_DWORD)v36, v121, v122);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v121 = v97 + 1;
    v122 = MaximumLength[0] + v96;
    if ( !FirstNetBuffer )
      goto LABEL_141;
    v28 = v112;
    v27 = v114;
  }
  v35 = v119;
LABEL_140:
  v25 = -1073741670;
  NdisRetreatNetBufferDataStart(v33, v35, 0, 0LL);
LABEL_150:
  v24 = v107;
LABEL_151:
  BLFlushBatchOpContextEx((__int64)&v131, 0, 1LL);
  if ( v25 < 0 && v23 )
  {
    if ( v24 )
      NdisFreeNetBufferListContext(v23, 0);
    NdisFreeFragmentNetBufferList(v23, v118, 0);
  }
  return (unsigned int)v25;
}
