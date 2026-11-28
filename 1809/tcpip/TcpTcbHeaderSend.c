/*
 * XREFs of TcpTcbHeaderSend @ 0x1C00380E0
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00388C8 (TcpOptionsForTcbAckSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C009443C (TcpTcbReassemblyDsackPending.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01342B8 (McTemplateK0pqqqqqqqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0136048 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // r12
  PKSPIN_LOCK v4; // rbx
  __int16 v5; // cx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // rdx
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // si
  KSPIN_LOCK v12; // r8
  unsigned __int8 v13; // dl
  __int64 i; // r8
  int v15; // r8d
  KSPIN_LOCK v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // esi
  unsigned __int8 v21; // al
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rdi
  PMDL *v26; // r13
  __int64 v27; // rdi
  KSPIN_LOCK v28; // rax
  KSPIN_LOCK v29; // r13
  __int64 v30; // r13
  __int64 v31; // rcx
  char *v32; // rax
  char *v33; // rdi
  unsigned int v34; // r9d
  char v35; // r8
  int v36; // ecx
  unsigned int v37; // edx
  char v38; // r12
  __int16 v39; // dx
  unsigned int v40; // ecx
  char v41; // r12
  unsigned int v42; // r13d
  unsigned __int64 v43; // rdx
  __int16 v44; // ax
  KSPIN_LOCK v45; // rdi
  KSPIN_LOCK v46; // rcx
  KSPIN_LOCK v47; // rsi
  KSPIN_LOCK v48; // r13
  __int16 v49; // r12
  bool v50; // zf
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rax
  _QWORD *v54; // rax
  char v55; // al
  unsigned int v56; // r8d
  unsigned int v57; // edx
  PMDL v58; // rax
  ULONG v59; // eax
  _QWORD *v60; // rcx
  unsigned int v61; // ecx
  int v62; // r10d
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // edx
  KSPIN_LOCK v69; // rcx
  unsigned int v70; // edx
  __int64 v71; // rax
  unsigned int *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char Priority; // [rsp+28h] [rbp-D8h]
  char v77; // [rsp+38h] [rbp-C8h]
  int v78; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v79; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v80; // [rsp+60h] [rbp-A0h]
  unsigned int v81; // [rsp+64h] [rbp-9Ch]
  __int16 v82; // [rsp+64h] [rbp-9Ch]
  ULONG BufferSize; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v85; // [rsp+70h] [rbp-90h]
  int v86; // [rsp+74h] [rbp-8Ch]
  int v87; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v88; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v89; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v90; // [rsp+90h] [rbp-70h]
  _QWORD v91[28]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v92[28]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v93[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v94[2]; // [rsp+270h] [rbp+170h] BYREF

  v3 = a2;
  v90 = SpinLock;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v5 = *((_WORD *)SpinLock + 345);
  v85 = a2;
  if ( (v5 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + ((unsigned __int64)(unsigned int)a2 << 7) + 76);
    KeReleaseSpinLock(v4, a3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 345) & 0x200) != 0)
      && (byte_1C0206F33 & 1) != 0 )
    {
      v93[0] = v4;
      v93[1] = 0LL;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v93,
        (_DWORD)v4,
        4,
        0);
    }
  }
  else
  {
    if ( (byte_1C0206F32 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a2 = 512LL, (v5 & 0x200) != 0) )
      {
        LOBYTE(a2) = 1;
        v55 = TcpComputeRtoTcbSendInternal(v4, a2);
        v56 = *((_DWORD *)v4 + 151);
        v57 = *((_DWORD *)v4 + 150);
        v94[1] = 0LL;
        v78 = *((_DWORD *)v4 + 106);
        v77 = *((_DWORD *)v4 + 32);
        Priority = *((_DWORD *)v4 + 37);
        BugCheckOnFailure = *((_DWORD *)v4 + 48);
        v94[0] = v4;
        McTemplateK0pqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_SEND,
          (unsigned int)v94,
          (_DWORD)v4,
          BugCheckOnFailure,
          Priority,
          0,
          v77,
          v57 >> 3,
          v56 >> 2,
          v55,
          v78);
      }
    }
    v7 = *((unsigned __int8 *)v4 + 168);
    v8 = *((unsigned __int8 *)v4 + 675);
    *((_DWORD *)v4 + 29) &= ~0x2000u;
    *((_BYTE *)v4 + 168) = v7 % v8;
    v9 = (_DWORD *)v4[3];
    if ( v9[7] != *((_DWORD *)v4 + 43) || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v4, 0LL);
    if ( (v3 & 4) != 0 )
    {
      v21 = 20;
      LOWORD(v22) = 0;
      v79 = 20;
    }
    else
    {
      v10 = *((_BYTE *)v4 + 681);
      v11 = 20;
      v79 = 20;
      if ( (v10 & 4) != 0 )
      {
        v11 = 32;
        v79 = 32;
      }
      if ( (v10 & ((v4[15] & 0x10) != 0)) != 0 )
      {
        v12 = v4[97];
        v13 = 0;
        if ( *(_DWORD *)(v12 + 48) )
          v13 = (unsigned int)v11 + 12 <= 0x3C;
        for ( i = *(_QWORD *)(v12 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          if ( *(_DWORD *)(i + 24) )
          {
            if ( v11 + 8 * (unsigned int)v13 + 12 > 0x3C )
              break;
            ++v13;
          }
        }
        if ( v13 )
          v11 += 8 * v13 + 4;
        v79 = v11;
      }
      v15 = *((_DWORD *)v4 + 29);
      if ( (v15 & 0x800) != 0 )
      {
        v16 = v4[68];
        if ( v16 )
          v17 = *(_QWORD *)(v16 + 24);
        else
          LODWORD(v17) = 0;
        v18 = *((_DWORD *)v4 + 162) - *((_DWORD *)v4 + 116) - v17;
        v19 = *((_DWORD *)v4 + 162) >> 1;
        if ( v19 >= *((_DWORD *)v4 + 41) )
          v19 = *((_DWORD *)v4 + 41);
        v20 = *((_DWORD *)v4 + 106);
        if ( (int)(v18 - v20) >= (int)v19 )
        {
          *((_DWORD *)v4 + 106) = v18;
          v20 = v18;
        }
        *((_DWORD *)v4 + 29) = v15 & 0xFFFFF7FF;
      }
      else
      {
        v20 = *((_DWORD *)v4 + 106);
      }
      v21 = v79;
      v22 = v20 >> *((_BYTE *)v4 + 689);
      if ( v22 > 0xFFFF )
        LOWORD(v22) = -1;
    }
    v86 = v21;
    v23 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            v21,
            8LL,
            TcpSendDatagramsComplete,
            0LL);
    v24 = v23;
    if ( v23 )
    {
      v25 = *(_QWORD *)(v23 + 8);
      v26 = *(PMDL **)(v25 + 32);
      if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
      {
        BufferSize = 64;
        v58 = NetioAllocateMdl(&BufferSize);
        *v26 = v58;
        if ( v58 )
        {
          v58->Next = 0LL;
          NetioExtendNetBuffer(v25, BufferSize);
          v59 = BufferSize;
          *(_DWORD *)(v25 + 24) -= BufferSize;
          *(_DWORD *)(v25 + 88) += v59;
          *(_DWORD *)(v25 + 92) |= 4u;
        }
      }
      v27 = 0LL;
      *(_QWORD *)(v24 + 208) = *((unsigned int *)v4 + 14);
      v28 = v4[93];
      if ( v28 )
      {
        v29 = v28 + 640;
        if ( *(_QWORD *)(v28 + 664) )
        {
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v28 + 640));
          v60 = *(_QWORD **)(v29 + 24);
          if ( v60 && (*(_DWORD *)(v29 + 16) & 0x20) == 0 )
          {
            if ( v60[1] )
              v60 += 2;
            v27 = *v60;
            if ( (int)EQoSReferenceQoSFlow(*v60) < 0 )
              v27 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
        }
      }
      *(_QWORD *)(v24 + 168) = v27;
      if ( v4[121] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
        *(_QWORD *)(v24 + 280) = *(_QWORD *)(v4[121] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v24, v4, 23LL);
      v30 = *(_QWORD *)(v24 + 8);
      v31 = *(_QWORD *)(v30 + 8);
      if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
        v32 = *(char **)(v31 + 24);
      else
        v32 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u);
      v33 = &v32[*(unsigned int *)(v30 + 16)];
      *(_WORD *)v33 = *((_WORD *)v4 + 56);
      *((_WORD *)v33 + 1) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 37) )
        v34 = *((_DWORD *)v4 + 32);
      else
        v34 = *((_DWORD *)v4 + 31);
      v81 = v34;
      *((_DWORD *)v33 + 1) = _byteswap_ulong(v34);
      v35 = 0;
      *((_DWORD *)v33 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 102));
      v36 = *((_DWORD *)v4 + 173);
      if ( (v36 & 0x2000) == 0 )
      {
LABEL_43:
        v38 = v35 | v3;
        *((_WORD *)v33 + 7) = __ROR2__(v22, 8);
        v33[13] = v38;
        *((_WORD *)v33 + 8) = 0;
        v33[12] = 4 * (v79 & 0xFC);
        v39 = *((_WORD *)v4 + 60);
        if ( (*((_DWORD *)v4 + 173) & 0x22000) == 0x2000 && (v39 & 0x20) == 0 )
        {
          if ( (v39 & 1) != 0 || (int)(v34 - *((_DWORD *)v4 + 33)) > 0 )
          {
            v64 = *(_DWORD *)(v30 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v30 + 92) = v64;
            v40 = v64 & 0xFFFFFFDF;
          }
          else
          {
            *(_DWORD *)(v30 + 92) &= 0xFFFFFFFC;
            v40 = *(_DWORD *)(v30 + 92) & 0xFFFFFFDF;
          }
        }
        else
        {
          *(_DWORD *)(v30 + 92) &= 0xFFFFFFFC;
          v40 = *(_DWORD *)(v30 + 92) ^ ((unsigned __int8)*(_DWORD *)(v30 + 92) ^ (unsigned __int8)BYTE1(*((_DWORD *)v4 + 173))) & 0x20;
        }
        *(_DWORD *)(v30 + 92) = v40;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        {
          if ( v4[4] )
          {
            if ( (*((_WORD *)v4 + 345) & 0x100) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v66 = *(_QWORD *)(v24 + 16);
                v67 = *(unsigned __int16 *)(v66 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v67 + v66 + 16) = v4;
                *((_WORD *)v4 + 345) |= 0x100u;
                *(_DWORD *)(v30 + 92) |= 0x40u;
              }
            }
          }
          if ( (*(_DWORD *)(v30 + 92) & 0x40) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v24 + 16) + 10LL) + *(_QWORD *)(v24 + 16) + 16LL) = 0LL;
        }
        v41 = v38 & 4;
        if ( ((v41 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0
          && (int)(*((_DWORD *)v4 + 34) - v81) > 0 )
        {
          v33[13] |= 0x20u;
          v68 = *((_DWORD *)v4 + 34);
          if ( v68 - v81 > 0xFFFF )
            *((_WORD *)v33 + 9) = -1;
          else
            *((_WORD *)v33 + 9) = __ROR2__(v68 - v81, 8);
        }
        else
        {
          *((_WORD *)v33 + 9) = 0;
        }
        v42 = v85;
        if ( v79 == 20 )
        {
          v82 = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend(v4, v33, v79, v85);
          v82 = 1;
        }
        v43 = (unsigned __int64)v42 << 7;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 32);
        if ( v41 )
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 44);
        if ( (v4[83] & 0x20) != 0 )
        {
          v69 = v4[96];
          v70 = *((_DWORD *)v4 + 106);
          v71 = *(_QWORD *)(v69 + 40);
          if ( *(_DWORD *)(v71 + 4) > v70 )
          {
            *(_DWORD *)(v71 + 4) = v70;
            v69 = v4[96];
            v70 = *((_DWORD *)v4 + 106);
          }
          v72 = *(unsigned int **)(v69 + 40);
          if ( *v72 < v70 )
          {
            *v72 = v70;
            v69 = v4[96];
            v70 = *((_DWORD *)v4 + 106);
          }
          if ( *((_DWORD *)v4 + 158) == *((_DWORD *)v4 + 102)
            && (v73 = *(_QWORD *)(v69 + 40), *(_DWORD *)(v73 + 44) == v70) )
          {
            ++*(_DWORD *)(v73 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[96] + 40) + 40LL);
          }
          else
          {
            v74 = *(_QWORD *)(v69 + 40);
            if ( *(_DWORD *)(v74 + 40) )
            {
              *(_DWORD *)(v74 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[96] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
            ++*(_DWORD *)(*(_QWORD *)(v4[96] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v4[96] + 40) + 44LL) = *((_DWORD *)v4 + 106);
        }
        v44 = *((_WORD *)v4 + 332);
        if ( v44 && (v44 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v4[96] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids,
            v4,
            *((_DWORD *)v4 + 102) - *((_DWORD *)v4 + 158));
        }
        v45 = v4[95];
        *((_DWORD *)v4 + 158) = *((_DWORD *)v4 + 102);
        if ( v45 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 128LL))(v45);
        if ( (_bittest((const signed __int32 *)v4 + 29, 0xFu) & ((v4[15] & 2) == 0)) != 0 )
          TcpTcbKeepAliveSend((unsigned int *)v4, (char *)v24);
        KeReleaseSpinLock(v4, a3);
        v46 = v4[94];
        v47 = v4[93];
        v48 = v4[2];
        v49 = v82;
        v85 = *((_DWORD *)v4 + 83);
        v80 = *((_WORD *)v4 + 85);
        v89 = v4[3];
        v88 = v46;
        if ( v89 && v45 && (!v82 || (*((_DWORD *)v4 + 173) & 0x40) != 0) && !*(_QWORD *)(v24 + 168) )
        {
          v50 = (*(_DWORD *)(v47 + 32) & 0x40000000) == 0;
          BufferSize = EQoSPolicyEpoch;
          if ( v50
            && (*(_DWORD *)(v47 + 248) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v47 + 400), &v87)
            && *(_DWORD *)(v47 + 376) == v87
            && (v47 == -640LL || *(_DWORD *)(v47 + 660) == BufferSize) )
          {
            memset(v92, 0, 0xD8uLL);
            v51 = *(_QWORD *)(v48 + 40);
            v92[3] = v88;
            LOBYTE(v52) = a3 == 2;
            v92[4] = v89;
            LOWORD(v92[7]) = 6;
            v92[2] = v4 + 14;
            HIDWORD(v92[6]) = v80;
            HIDWORD(v92[7]) = v86;
            HIDWORD(v92[8]) = v85;
            v53 = *(_QWORD *)(v48 + 48);
            v92[1] = v47;
            v92[0] = v24;
            v92[5] = v45;
            LOWORD(v92[6]) = 16;
            (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v53 + 24))(v51, v52, v92);
LABEL_73:
            if ( v45 )
              (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 136LL))(v45);
            return;
          }
          v49 = v82;
        }
        memset(v91, 0, 0xD8uLL);
        v91[3] = v88;
        LOWORD(v91[7]) = 6;
        v91[2] = v4 + 14;
        HIDWORD(v91[7]) = v86;
        v91[4] = v89;
        HIDWORD(v91[6]) = v80;
        v91[1] = v47;
        HIDWORD(v91[8]) = v85;
        v91[10] = 0LL;
        LODWORD(v91[9]) = 0;
        v91[5] = v45;
        do
        {
          v54 = (_QWORD *)v24;
          v91[0] = v24;
          if ( *(_QWORD *)(v24 + 160) )
          {
            LOWORD(v91[6]) = -1;
          }
          else
          {
            LOWORD(v91[6]) = 16;
            LOWORD(v91[8]) = v49;
          }
          v24 = *(_QWORD *)v24;
          *v54 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v48 + 48) + 16LL))(*(_QWORD *)(v48 + 40), v91);
        }
        while ( v24 );
        v4 = v90;
        goto LABEL_73;
      }
      v37 = *((_DWORD *)v4 + 173);
      if ( (v36 & 0x8000) != 0 )
      {
        if ( *((int *)v4 + 27) >= 4 )
        {
          if ( (int)(v34 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
            goto LABEL_42;
          v37 = v36 & 0xFFFF7FFF;
          *((_DWORD *)v4 + 173) = v36 & 0xFFFF7FFF;
        }
        v35 = 0x80;
      }
LABEL_42:
      if ( (v37 & 0x4000) != 0 )
      {
        v35 |= 0x40u;
        if ( (v4[85] & 7) == 3 && *((int *)v4 + 27) >= 4 )
        {
          v61 = *((_DWORD *)v4 + 57);
          if ( !v61
            || ((v62 = *((_DWORD *)v4 + 158), *((_DWORD *)v4 + 102) - v62 < v61)
              ? (v63 = v62 - *((_DWORD *)v4 + 102) + v61, *((_DWORD *)v4 + 57) = v63)
              : (*((_DWORD *)v4 + 57) = 0, v63 = 0),
                !v63) )
          {
            *((_DWORD *)v4 + 173) = v37 & 0xFFFFBFFF;
          }
        }
      }
      goto LABEL_43;
    }
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xFu)) != 0 )
    {
      TcpTcbKeepAliveSend((unsigned int *)v4, 0LL);
      KeLowerIrql(a3);
    }
    else
    {
      KeReleaseSpinLock(v4, a3);
    }
  }
}
