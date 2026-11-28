/*
 * XREFs of TcpTcbHeaderSend @ 0x1C00417A0
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C003F008 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00490DC (TcpTcbReassemblyDsackPending.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqp @ 0x1C01360BC (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01365D4 (McTemplateK0pqqqqqqqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138580 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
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
  unsigned __int8 v11; // r8
  KSPIN_LOCK v12; // r9
  unsigned __int8 v13; // dl
  __int64 i; // r9
  int v15; // r8d
  KSPIN_LOCK v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // esi
  unsigned __int8 v21; // al
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r14
  __int64 v28; // rdi
  PMDL *v29; // r13
  __int64 v30; // rdi
  KSPIN_LOCK v31; // rax
  KSPIN_LOCK v32; // r13
  __int64 v33; // r13
  __int64 v34; // rcx
  PVOID v35; // rax
  __int64 v36; // rdi
  unsigned int v37; // r9d
  __int64 v38; // rcx
  int v39; // edx
  char v40; // r12
  __int16 v41; // dx
  __int64 v42; // rdx
  char v43; // r12
  unsigned __int64 v44; // rdx
  __int16 v45; // ax
  KSPIN_LOCK v46; // rdi
  KSPIN_LOCK v47; // rcx
  KSPIN_LOCK v48; // r13
  KSPIN_LOCK v49; // rsi
  __int16 v50; // r12
  int v51; // r13d
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rax
  int v56; // eax
  __int64 v57; // rcx
  int v58; // eax
  char v59; // al
  PMDL v60; // rax
  ULONG v61; // eax
  void *v62; // rax
  int v63; // r10d
  unsigned int v64; // edx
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
  char v78; // [rsp+40h] [rbp-C0h]
  int v79; // [rsp+48h] [rbp-B8h]
  int v80; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v81; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v82; // [rsp+60h] [rbp-A0h]
  unsigned int v83; // [rsp+64h] [rbp-9Ch]
  __int16 v84; // [rsp+64h] [rbp-9Ch]
  int v85; // [rsp+64h] [rbp-9Ch]
  unsigned int v87; // [rsp+6Ch] [rbp-94h]
  int v88; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v90; // [rsp+78h] [rbp-88h]
  int v91; // [rsp+80h] [rbp-80h]
  HANDLE NmrBindingHandle; // [rsp+88h] [rbp-78h]
  int v93; // [rsp+90h] [rbp-70h] BYREF
  __int64 v94; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v95; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK *v96; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v99[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v100; // [rsp+110h] [rbp+10h]
  __int16 v101; // [rsp+112h] [rbp+12h]
  int v102; // [rsp+114h] [rbp+14h]
  __int16 v103; // [rsp+118h] [rbp+18h]
  __int16 v104; // [rsp+11Ah] [rbp+1Ah]
  int v105; // [rsp+11Ch] [rbp+1Ch]
  int v106; // [rsp+120h] [rbp+20h]
  int v107; // [rsp+124h] [rbp+24h]
  _BYTE v108[144]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v109[28]; // [rsp+1C0h] [rbp+C0h] BYREF
  PKSPIN_LOCK v110; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v111; // [rsp+2A8h] [rbp+1A8h]
  _QWORD v112[2]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v3 = a2;
  v96 = SpinLock;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v5 = *((_WORD *)SpinLock + 321);
  v87 = a2;
  if ( (v5 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + ((unsigned __int64)(unsigned int)a2 << 7) + 76);
    KeReleaseSpinLock(v4, a3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 321) & 0x200) != 0)
      && (byte_1C020ACB3 & 1) != 0 )
    {
      v112[0] = v4;
      v112[1] = 0LL;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v112,
        (_DWORD)v4,
        4,
        0LL);
    }
  }
  else
  {
    if ( (byte_1C020ACB2 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a2 = 512LL, (v5 & 0x200) != 0) )
      {
        LOBYTE(a2) = 1;
        v110 = 0LL;
        v111 = 0LL;
        v59 = TcpComputeRtoTcbSendInternal(v4, a2);
        v80 = *((_DWORD *)v4 + 94);
        v79 = *((_DWORD *)v4 + 139) >> 2;
        v78 = *((_DWORD *)v4 + 138) >> 3;
        v77 = *((_DWORD *)v4 + 32);
        Priority = *((_DWORD *)v4 + 37);
        BugCheckOnFailure = *((_DWORD *)v4 + 48);
        v111 = 0LL;
        v110 = v4;
        McTemplateK0pqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_SEND,
          (unsigned int)&v110,
          (_DWORD)v4,
          BugCheckOnFailure,
          Priority,
          0,
          v77,
          v78,
          v79,
          v59,
          v80);
      }
    }
    v7 = *((unsigned __int8 *)v4 + 168);
    v8 = *((unsigned __int8 *)v4 + 627);
    *((_DWORD *)v4 + 29) &= ~0x2000u;
    *((_BYTE *)v4 + 168) = v7 % v8;
    v9 = (_DWORD *)v4[3];
    if ( v9[7] != *((_DWORD *)v4 + 43) || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v4, 0LL);
    if ( (v3 & 4) != 0 )
    {
      v21 = 20;
      LOWORD(v22) = 0;
      v81 = 20;
    }
    else
    {
      v10 = *((_BYTE *)v4 + 633);
      v11 = 20;
      if ( (v10 & 4) != 0 )
        v11 = 32;
      if ( (v10 & ((v4[15] & 0x10) != 0)) != 0 )
      {
        v12 = v4[92];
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
      }
      v81 = v11;
      v15 = *((_DWORD *)v4 + 29);
      if ( (v15 & 0x800) != 0 )
      {
        v16 = v4[62];
        if ( v16 )
          v17 = *(_QWORD *)(v16 + 24);
        else
          LODWORD(v17) = 0;
        v18 = *((_DWORD *)v4 + 150) - *((_DWORD *)v4 + 104) - v17;
        v19 = *((_DWORD *)v4 + 150) >> 1;
        if ( v19 >= *((_DWORD *)v4 + 41) )
          v19 = *((_DWORD *)v4 + 41);
        v20 = *((_DWORD *)v4 + 94);
        if ( (int)(v18 - v20) >= (int)v19 )
        {
          *((_DWORD *)v4 + 94) = v18;
          v20 = v18;
        }
        *((_DWORD *)v4 + 29) = v15 & 0xFFFFF7FF;
      }
      else
      {
        v20 = *((_DWORD *)v4 + 94);
      }
      v21 = v81;
      v22 = v20 >> *((_BYTE *)v4 + 641);
      if ( v22 > 0xFFFF )
        LOWORD(v22) = -1;
    }
    v91 = v21;
    v23 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v21);
    v27 = v23;
    if ( v23 )
    {
      v28 = *(_QWORD *)(v23 + 8);
      v29 = *(PMDL **)(v28 + 32);
      if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
      {
        BufferSize = 64;
        v60 = NetioAllocateMdl(&BufferSize);
        *v29 = v60;
        if ( v60 )
        {
          v60->Next = 0LL;
          NetioExtendNetBuffer(v28, BufferSize);
          v61 = BufferSize;
          *(_DWORD *)(v28 + 24) -= BufferSize;
          *(_DWORD *)(v28 + 88) += v61;
          *(_DWORD *)(v28 + 92) |= 4u;
        }
      }
      v30 = 0LL;
      *(_QWORD *)(v27 + 208) = *((unsigned int *)v4 + 14);
      v31 = v4[88];
      if ( v31 )
      {
        v32 = v31 + 640;
        if ( *(_QWORD *)(v31 + 664) )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement((volatile signed __int32 *)(v31 + 648));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v25 = *(_QWORD *)(v32 + 24);
          if ( v25 && (*(_DWORD *)(v32 + 16) & 0x20) == 0 )
          {
            if ( *(_QWORD *)(v25 + 8) )
              v25 += 16LL;
            v30 = *(_QWORD *)v25;
            v94 = 0LL;
            if ( v30 )
            {
              do
              {
                v56 = dword_1C0207380;
                if ( (dword_1C0207380 & 1) != 0 )
                  goto LABEL_108;
                v25 = (unsigned int)(dword_1C0207380 + 2);
              }
              while ( v56 != _InterlockedCompareExchange(&dword_1C0207380, v25, dword_1C0207380) );
              v57 = *(_QWORD *)(qword_1C0207378 + 8);
              v94 = v30;
              v58 = (*(__int64 (__fastcall **)(__int64 *))(v57 + 40))(&v94);
              v85 = v58;
              v25 = (unsigned int)_InterlockedExchangeAdd(&dword_1C0207380, 0xFFFFFFFE);
              if ( (_DWORD)v25 == 3 )
              {
                memset(&v98, 0, sizeof(v98));
                v62 = *(void **)(qword_1C0207378 + 24);
                *(_QWORD *)(qword_1C0207378 + 24) = 0LL;
                NmrBindingHandle = v62;
                KeAcquireInStackQueuedSpinLock(&qword_1C0207388, &v98);
                while ( dword_1C0207390 )
                  ;
                qword_1C0207378 = 0LL;
                KeReleaseInStackQueuedSpinLock(&v98);
                NmrClientDetachProviderComplete(NmrBindingHandle);
                v58 = v85;
              }
              if ( v58 < 0 )
LABEL_108:
                v30 = 0LL;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
        }
      }
      *(_QWORD *)(v27 + 168) = v30;
      if ( v4[116] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v25, v24) )
        *(_QWORD *)(v27 + 280) = *(_QWORD *)(v4[116] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v27, v4, 23LL);
      v33 = *(_QWORD *)(v27 + 8);
      v34 = *(_QWORD *)(v33 + 8);
      if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
        v35 = *(PVOID *)(v34 + 24);
      else
        v35 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
      v36 = (__int64)v35 + *(unsigned int *)(v33 + 16);
      *(_WORD *)v36 = *((_WORD *)v4 + 56);
      *(_WORD *)(v36 + 2) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 37) )
        v37 = *((_DWORD *)v4 + 32);
      else
        v37 = *((_DWORD *)v4 + 31);
      v83 = v37;
      *(_DWORD *)(v36 + 4) = _byteswap_ulong(v37);
      LOBYTE(v26) = 0;
      *(_DWORD *)(v36 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 90));
      v38 = *((unsigned int *)v4 + 161);
      if ( (v38 & 0x2000) == 0 )
      {
LABEL_42:
        v40 = v26 | v3;
        *(_WORD *)(v36 + 14) = __ROR2__(v22, 8);
        *(_BYTE *)(v36 + 13) = v40;
        *(_WORD *)(v36 + 16) = 0;
        *(_BYTE *)(v36 + 12) = 4 * (v81 & 0xFC);
        v41 = *((_WORD *)v4 + 60);
        LOBYTE(v38) = (*((_DWORD *)v4 + 161) & 0x22000) == 0x2000;
        if ( ((unsigned __int8)v38 & ((v41 & 0x20) == 0)) != 0 )
        {
          if ( (v41 & 1) != 0 || (int)(v37 - *((_DWORD *)v4 + 33)) > 0 )
          {
            v64 = *(_DWORD *)(v33 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v33 + 92) = v64;
            v42 = v64 & 0xFFFFFFDF;
          }
          else
          {
            *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
            v42 = *(_DWORD *)(v33 + 92) & 0xFFFFFFDF;
          }
        }
        else
        {
          *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
          v26 = 32LL;
          v38 = 0LL;
          if ( (*((_DWORD *)v4 + 161) & 0x2000) != 0 )
            v38 = 32LL;
          v42 = (unsigned int)v38 | *(_DWORD *)(v33 + 92) & 0xFFFFFFDF;
        }
        *(_DWORD *)(v33 + 92) = v42;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v38, v42, v26) )
        {
          if ( v4[4] )
          {
            if ( (*((_WORD *)v4 + 321) & 0x100) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb(v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v66 = *(_QWORD *)(v27 + 16);
                v67 = *(unsigned __int16 *)(v66 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v67 + v66 + 16) = v4;
                *((_WORD *)v4 + 321) |= 0x100u;
                *(_DWORD *)(v33 + 92) |= 0x40u;
              }
            }
          }
          if ( (*(_DWORD *)(v33 + 92) & 0x40) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 10LL) + *(_QWORD *)(v27 + 16) + 16LL) = 0LL;
        }
        v43 = v40 & 4;
        if ( ((v43 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0
          && (int)(*((_DWORD *)v4 + 34) - v83) > 0 )
        {
          *(_BYTE *)(v36 + 13) |= 0x20u;
          v68 = *((_DWORD *)v4 + 34);
          if ( v68 - v83 > 0xFFFF )
            *(_WORD *)(v36 + 18) = -1;
          else
            *(_WORD *)(v36 + 18) = __ROR2__(v68 - v83, 8);
        }
        else
        {
          *(_WORD *)(v36 + 18) = 0;
        }
        if ( v81 == 20 )
        {
          v84 = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend((__int64)v4, v36, v81, v87);
          v84 = 1;
        }
        v44 = (unsigned __int64)v87 << 7;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v44 + 32);
        if ( v43 )
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v44 + 44);
        if ( (v4[77] & 0x20) != 0 )
        {
          v69 = v4[91];
          v70 = *((_DWORD *)v4 + 94);
          v71 = *(_QWORD *)(v69 + 40);
          if ( *(_DWORD *)(v71 + 4) > v70 )
          {
            *(_DWORD *)(v71 + 4) = v70;
            v69 = v4[91];
            v70 = *((_DWORD *)v4 + 94);
          }
          v72 = *(unsigned int **)(v69 + 40);
          if ( *v72 < v70 )
          {
            *v72 = v70;
            v69 = v4[91];
            v70 = *((_DWORD *)v4 + 94);
          }
          if ( *((_DWORD *)v4 + 146) == *((_DWORD *)v4 + 90)
            && (v73 = *(_QWORD *)(v69 + 40), *(_DWORD *)(v73 + 44) == v70) )
          {
            ++*(_DWORD *)(v73 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[91] + 40) + 40LL);
          }
          else
          {
            v74 = *(_QWORD *)(v69 + 40);
            if ( *(_DWORD *)(v74 + 40) )
            {
              *(_DWORD *)(v74 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[91] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
            ++*(_DWORD *)(*(_QWORD *)(v4[91] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v4[91] + 40) + 44LL) = *((_DWORD *)v4 + 94);
        }
        v45 = *((_WORD *)v4 + 308);
        if ( v45 && (v45 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v4[91] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids,
            v4,
            *((_DWORD *)v4 + 90) - *((_DWORD *)v4 + 146));
        }
        v46 = v4[90];
        *((_DWORD *)v4 + 146) = *((_DWORD *)v4 + 90);
        if ( v46 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 128LL))(v46);
        if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xFu)) != 0 )
          TcpTcbKeepAliveSend((unsigned int *)v4, (char *)v27);
        KeReleaseSpinLock(v4, a3);
        v47 = v4[89];
        v48 = v4[2];
        v49 = v4[88];
        v50 = v84;
        v88 = *((_DWORD *)v4 + 70);
        v82 = *((_WORD *)v4 + 85);
        NmrBindingHandle = (HANDLE)v4[3];
        v95 = v47;
        v90 = v48;
        if ( NmrBindingHandle && v46 && (!v84 || (*((_DWORD *)v4 + 161) & 0x40) != 0) && !*(_QWORD *)(v27 + 168) )
        {
          v51 = EQoSPolicyEpoch;
          if ( (*(_DWORD *)(v49 + 32) & 0x40000000) == 0
            && (*(_DWORD *)(v49 + 248) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v49 + 400), &v93)
            && *(_DWORD *)(v49 + 376) == v93
            && (v49 == -640LL || *(_DWORD *)(v49 + 660) == v51) )
          {
            v101 = 0;
            v104 = 0;
            v106 = 0;
            memset(v108, 0, sizeof(v108));
            v99[3] = v95;
            LOBYTE(v52) = a3 == 2;
            v99[4] = NmrBindingHandle;
            v103 = 6;
            v99[2] = v4 + 14;
            v102 = v82;
            v105 = v91;
            v107 = v88;
            v53 = *(_QWORD *)(v90 + 48);
            v54 = *(_QWORD *)(v90 + 40);
            v99[1] = v49;
            v99[0] = v27;
            v99[5] = v46;
            v100 = 16;
            (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v53 + 24))(v54, v52, v99);
LABEL_72:
            if ( v46 )
              (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 136LL))(v46);
            return;
          }
          v50 = v84;
          v48 = v90;
        }
        memset(v109, 0, 0xD8uLL);
        v109[3] = v95;
        LOWORD(v109[7]) = 6;
        v109[2] = v4 + 14;
        HIDWORD(v109[7]) = v91;
        v109[4] = NmrBindingHandle;
        HIDWORD(v109[6]) = v82;
        v109[1] = v49;
        HIDWORD(v109[8]) = v88;
        v109[5] = v46;
        do
        {
          v55 = (_QWORD *)v27;
          v109[0] = v27;
          if ( *(_QWORD *)(v27 + 160) || *(_QWORD *)(v27 + 320) )
          {
            LOWORD(v109[6]) = -1;
          }
          else
          {
            LOWORD(v109[6]) = 16;
            LOWORD(v109[8]) = v50;
          }
          v27 = *(_QWORD *)v27;
          *v55 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v48 + 48) + 16LL))(*(_QWORD *)(v48 + 40), v109);
        }
        while ( v27 );
        v4 = v96;
        goto LABEL_72;
      }
      v39 = *((_DWORD *)v4 + 161);
      if ( (v38 & 0x8000) != 0 )
      {
        if ( *((int *)v4 + 27) >= 4 )
        {
          if ( (int)(v37 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
            goto LABEL_41;
          v39 = v38 & 0xFFFF7FFF;
          *((_DWORD *)v4 + 161) = v38 & 0xFFFF7FFF;
        }
        LOBYTE(v26) = 0x80;
      }
LABEL_41:
      if ( (v39 & 0x4000) != 0 )
      {
        LOBYTE(v26) = v26 | 0x40;
        if ( (v4[79] & 7) == 3 && *((int *)v4 + 27) >= 4 )
        {
          v38 = *((unsigned int *)v4 + 57);
          if ( !(_DWORD)v38
            || ((v63 = *((_DWORD *)v4 + 146), *((_DWORD *)v4 + 90) - v63 < (unsigned int)v38)
              ? (v38 = (unsigned int)(v63 - *((_DWORD *)v4 + 90) + v38), *((_DWORD *)v4 + 57) = v38)
              : (*((_DWORD *)v4 + 57) = 0, v38 = 0LL),
                !(_DWORD)v38) )
          {
            *((_DWORD *)v4 + 161) = v39 & 0xFFFFBFFF;
          }
        }
      }
      goto LABEL_42;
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
