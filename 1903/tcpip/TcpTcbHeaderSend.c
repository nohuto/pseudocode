/*
 * XREFs of TcpTcbHeaderSend @ 0x1C005AF70
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0041B68 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00587DC (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00621EC (TcpTcbReassemblyDsackPending.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqp @ 0x1C013674C (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C0136C64 (McTemplateK0pqqqqqqqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138BF0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  unsigned int LockArray_high; // edx
  PKSPIN_LOCK v5; // rbx
  __int16 v6; // cx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // rdx
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // r8
  KSPIN_LOCK v13; // r9
  unsigned __int8 v14; // dl
  __int64 i; // r9
  int v16; // r8d
  KSPIN_LOCK v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned __int8 v22; // al
  unsigned int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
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
  char v38; // r8
  __int64 v39; // rcx
  int v40; // edx
  char v41; // r12
  __int16 v42; // dx
  unsigned int v43; // edx
  char v44; // r12
  unsigned __int64 v45; // rdx
  __int16 v46; // ax
  KSPIN_LOCK v47; // rdi
  KSPIN_LOCK v48; // rcx
  KSPIN_LOCK v49; // r13
  KSPIN_LOCK v50; // rsi
  __int16 v51; // r12
  int v52; // r13d
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rax
  int v57; // eax
  __int64 v58; // rcx
  int v59; // eax
  char v60; // al
  PMDL v61; // rax
  ULONG v62; // eax
  void *v63; // rax
  int v64; // r10d
  unsigned int v65; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // edx
  KSPIN_LOCK v70; // rcx
  unsigned int v71; // edx
  __int64 v72; // rax
  unsigned int *v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 (__fastcall *BugCheckOnFailure)(PDEVICE_OBJECT, __int64, unsigned __int8); // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  char Priority; // [rsp+28h] [rbp-D8h]
  char v79; // [rsp+38h] [rbp-C8h]
  char v80; // [rsp+40h] [rbp-C0h]
  int v81; // [rsp+48h] [rbp-B8h]
  int v82; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v83; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v84; // [rsp+60h] [rbp-A0h]
  unsigned int v85; // [rsp+64h] [rbp-9Ch]
  __int16 v86; // [rsp+64h] [rbp-9Ch]
  int v87; // [rsp+64h] [rbp-9Ch]
  unsigned int v89; // [rsp+6Ch] [rbp-94h]
  int v90; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v92; // [rsp+78h] [rbp-88h]
  int v93; // [rsp+80h] [rbp-80h]
  HANDLE NmrBindingHandle; // [rsp+88h] [rbp-78h]
  int v95; // [rsp+90h] [rbp-70h] BYREF
  __int64 v96; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v97; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK *v98; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v101[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v102; // [rsp+110h] [rbp+10h]
  __int16 v103; // [rsp+112h] [rbp+12h]
  int v104; // [rsp+114h] [rbp+14h]
  __int16 v105; // [rsp+118h] [rbp+18h]
  __int16 v106; // [rsp+11Ah] [rbp+1Ah]
  int v107; // [rsp+11Ch] [rbp+1Ch]
  int v108; // [rsp+120h] [rbp+20h]
  int v109; // [rsp+124h] [rbp+24h]
  _BYTE v110[144]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v111[28]; // [rsp+1C0h] [rbp+C0h] BYREF
  PKSPIN_LOCK v112; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v113; // [rsp+2A8h] [rbp+1A8h]
  _QWORD v114[2]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v98 = SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = SpinLock;
  v6 = *((_WORD *)SpinLock + 321);
  v89 = LockArray_high;
  if ( (v6 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 76);
    KeReleaseSpinLock(v5, a3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 321) & 0x200) != 0)
      && (byte_1C020AC93 & 1) != 0 )
    {
      v114[0] = v5;
      v114[1] = 0LL;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v114,
        (_DWORD)v5,
        4,
        0LL);
    }
  }
  else
  {
    if ( (byte_1C020AC92 & 8) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v6 & 0x200) != 0) )
    {
      v112 = 0LL;
      v113 = 0LL;
      v60 = TcpComputeRtoTcbSendInternal((__int64)v5, 1);
      v82 = *((_DWORD *)v5 + 94);
      v81 = *((_DWORD *)v5 + 139) >> 2;
      v80 = *((_DWORD *)v5 + 138) >> 3;
      v79 = *((_DWORD *)v5 + 32);
      Priority = *((_DWORD *)v5 + 37);
      BugCheckOnFailurea = *((_DWORD *)v5 + 48);
      v113 = 0LL;
      v112 = v5;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)&v112,
        (_DWORD)v5,
        BugCheckOnFailurea,
        Priority,
        0,
        v79,
        v80,
        v81,
        v60,
        v82);
    }
    v8 = *((unsigned __int8 *)v5 + 168);
    v9 = *((unsigned __int8 *)v5 + 627);
    *((_DWORD *)v5 + 29) &= ~0x2000u;
    *((_BYTE *)v5 + 168) = v8 % v9;
    v10 = (_DWORD *)v5[3];
    if ( v10[7] != *((_DWORD *)v5 + 43) || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v5, 0LL);
    if ( (a2 & 4) != 0 )
    {
      v22 = 20;
      LOWORD(v23) = 0;
      v83 = 20;
    }
    else
    {
      v11 = *((_BYTE *)v5 + 633);
      v12 = 20;
      if ( (v11 & 4) != 0 )
        v12 = 32;
      if ( (v11 & ((v5[15] & 0x10) != 0)) != 0 )
      {
        v13 = v5[92];
        v14 = 0;
        if ( *(_DWORD *)(v13 + 48) )
          v14 = (unsigned int)v12 + 12 <= 0x3C;
        for ( i = *(_QWORD *)(v13 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          if ( *(_DWORD *)(i + 24) )
          {
            if ( v12 + 8 * (unsigned int)v14 + 12 > 0x3C )
              break;
            ++v14;
          }
        }
        if ( v14 )
          v12 += 8 * v14 + 4;
      }
      v83 = v12;
      v16 = *((_DWORD *)v5 + 29);
      if ( (v16 & 0x800) != 0 )
      {
        v17 = v5[62];
        if ( v17 )
          v18 = *(_QWORD *)(v17 + 24);
        else
          LODWORD(v18) = 0;
        v19 = *((_DWORD *)v5 + 150) - *((_DWORD *)v5 + 104) - v18;
        v20 = *((_DWORD *)v5 + 150) >> 1;
        if ( v20 >= *((_DWORD *)v5 + 41) )
          v20 = *((_DWORD *)v5 + 41);
        v21 = *((_DWORD *)v5 + 94);
        if ( (int)(v19 - v21) >= (int)v20 )
        {
          *((_DWORD *)v5 + 94) = v19;
          v21 = v19;
        }
        *((_DWORD *)v5 + 29) = v16 & 0xFFFFF7FF;
      }
      else
      {
        v21 = *((_DWORD *)v5 + 94);
      }
      v22 = v83;
      v23 = v21 >> *((_BYTE *)v5 + 641);
      if ( v23 > 0xFFFF )
        LOWORD(v23) = -1;
    }
    BugCheckOnFailure = TcpSendDatagramsComplete;
    v93 = v22;
    v24 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v22);
    v27 = v24;
    if ( v24 )
    {
      v28 = *(_QWORD *)(v24 + 8);
      v29 = *(PMDL **)(v28 + 32);
      if ( (*(_BYTE *)(v5[3] + 41) & 1) != 0 )
      {
        BufferSize = 64;
        v61 = NetioAllocateMdl(&BufferSize);
        *v29 = v61;
        if ( v61 )
        {
          v61->Next = 0LL;
          NetioExtendNetBuffer(v28, BufferSize);
          v62 = BufferSize;
          *(_DWORD *)(v28 + 24) -= BufferSize;
          *(_DWORD *)(v28 + 88) += v62;
          *(_DWORD *)(v28 + 92) |= 4u;
        }
      }
      v30 = 0LL;
      *(_QWORD *)(v27 + 208) = *((unsigned int *)v5 + 14);
      v31 = v5[88];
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
          v26 = *(_QWORD *)(v32 + 24);
          if ( v26 && (*(_DWORD *)(v32 + 16) & 0x20) == 0 )
          {
            if ( *(_QWORD *)(v26 + 8) )
              v26 += 16LL;
            v30 = *(_QWORD *)v26;
            v96 = 0LL;
            if ( v30 )
            {
              do
              {
                v57 = dword_1C0207340;
                if ( (dword_1C0207340 & 1) != 0 )
                  goto LABEL_108;
                v26 = (unsigned int)(dword_1C0207340 + 2);
              }
              while ( v57 != _InterlockedCompareExchange(&dword_1C0207340, v26, dword_1C0207340) );
              v58 = *(_QWORD *)(qword_1C0207338 + 8);
              v96 = v30;
              v59 = (*(__int64 (__fastcall **)(__int64 *))(v58 + 40))(&v96);
              v87 = v59;
              v26 = (unsigned int)_InterlockedExchangeAdd(&dword_1C0207340, 0xFFFFFFFE);
              if ( (_DWORD)v26 == 3 )
              {
                memset(&v100, 0, sizeof(v100));
                v63 = *(void **)(qword_1C0207338 + 24);
                *(_QWORD *)(qword_1C0207338 + 24) = 0LL;
                NmrBindingHandle = v63;
                KeAcquireInStackQueuedSpinLock(&qword_1C0207348, &v100);
                while ( dword_1C0207350 )
                  ;
                qword_1C0207338 = 0LL;
                KeReleaseInStackQueuedSpinLock(&v100);
                NmrClientDetachProviderComplete(NmrBindingHandle);
                v59 = v87;
              }
              if ( v59 < 0 )
LABEL_108:
                v30 = 0LL;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
        }
      }
      *(_QWORD *)(v27 + 168) = v30;
      if ( v5[116] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v26, v25) )
        *(_QWORD *)(v27 + 280) = *(_QWORD *)(v5[116] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v27, v5, 23LL);
      v33 = *(_QWORD *)(v27 + 8);
      v34 = *(_QWORD *)(v33 + 8);
      if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
        v35 = *(PVOID *)(v34 + 24);
      else
        v35 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
      v36 = (__int64)v35 + *(unsigned int *)(v33 + 16);
      *(_WORD *)v36 = *((_WORD *)v5 + 56);
      *(_WORD *)(v36 + 2) = *((_WORD *)v5 + 57);
      if ( *((_DWORD *)v5 + 37) )
        v37 = *((_DWORD *)v5 + 32);
      else
        v37 = *((_DWORD *)v5 + 31);
      v85 = v37;
      *(_DWORD *)(v36 + 4) = _byteswap_ulong(v37);
      v38 = 0;
      *(_DWORD *)(v36 + 8) = _byteswap_ulong(*((_DWORD *)v5 + 90));
      v39 = *((unsigned int *)v5 + 161);
      if ( (v39 & 0x2000) == 0 )
      {
LABEL_42:
        v41 = v38 | a2;
        *(_WORD *)(v36 + 14) = __ROR2__(v23, 8);
        *(_BYTE *)(v36 + 13) = v41;
        *(_WORD *)(v36 + 16) = 0;
        *(_BYTE *)(v36 + 12) = 4 * (v83 & 0xFC);
        v42 = *((_WORD *)v5 + 60);
        LOBYTE(v39) = (*((_DWORD *)v5 + 161) & 0x22000) == 0x2000;
        if ( ((unsigned __int8)v39 & ((v42 & 0x20) == 0)) != 0 )
        {
          if ( (v42 & 1) != 0 || (int)(v37 - *((_DWORD *)v5 + 33)) > 0 )
          {
            v65 = *(_DWORD *)(v33 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v33 + 92) = v65;
            v43 = v65 & 0xFFFFFFDF;
          }
          else
          {
            *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
            v43 = *(_DWORD *)(v33 + 92) & 0xFFFFFFDF;
          }
        }
        else
        {
          *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
          v39 = 0LL;
          if ( (*((_DWORD *)v5 + 161) & 0x2000) != 0 )
            v39 = 32LL;
          v43 = v39 | *(_DWORD *)(v33 + 92) & 0xFFFFFFDF;
        }
        *(_DWORD *)(v33 + 92) = v43;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v39) )
        {
          if ( v5[4] )
          {
            if ( (*((_WORD *)v5 + 321) & 0x100) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v5);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v67 = *(_QWORD *)(v27 + 16);
                v68 = *(unsigned __int16 *)(v67 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
                *(_QWORD *)(v68 + v67 + 16) = v5;
                *((_WORD *)v5 + 321) |= 0x100u;
                *(_DWORD *)(v33 + 92) |= 0x40u;
              }
            }
          }
          if ( (*(_DWORD *)(v33 + 92) & 0x40) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 10LL) + *(_QWORD *)(v27 + 16) + 16LL) = 0LL;
        }
        v44 = v41 & 4;
        if ( ((v44 == 0) & _bittest((const signed __int32 *)v5 + 29, 0xCu)) != 0
          && (int)(*((_DWORD *)v5 + 34) - v85) > 0 )
        {
          *(_BYTE *)(v36 + 13) |= 0x20u;
          v69 = *((_DWORD *)v5 + 34);
          if ( v69 - v85 > 0xFFFF )
            *(_WORD *)(v36 + 18) = -1;
          else
            *(_WORD *)(v36 + 18) = __ROR2__(v69 - v85, 8);
        }
        else
        {
          *(_WORD *)(v36 + 18) = 0;
        }
        if ( v83 == 20 )
        {
          v86 = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend((__int64)v5, v36, v83, v89);
          v86 = 1;
        }
        v45 = (unsigned __int64)v89 << 7;
        ++*(_QWORD *)(*(_QWORD *)(v5[2] + 128) + v45 + 32);
        if ( v44 )
          ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + v45 + 44);
        if ( (v5[77] & 0x20) != 0 )
        {
          v70 = v5[91];
          v71 = *((_DWORD *)v5 + 94);
          v72 = *(_QWORD *)(v70 + 40);
          if ( *(_DWORD *)(v72 + 4) > v71 )
          {
            *(_DWORD *)(v72 + 4) = v71;
            v70 = v5[91];
            v71 = *((_DWORD *)v5 + 94);
          }
          v73 = *(unsigned int **)(v70 + 40);
          if ( *v73 < v71 )
          {
            *v73 = v71;
            v70 = v5[91];
            v71 = *((_DWORD *)v5 + 94);
          }
          if ( *((_DWORD *)v5 + 146) == *((_DWORD *)v5 + 90)
            && (v74 = *(_QWORD *)(v70 + 40), *(_DWORD *)(v74 + 44) == v71) )
          {
            ++*(_DWORD *)(v74 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v5[91] + 40) + 40LL);
          }
          else
          {
            v75 = *(_QWORD *)(v70 + 40);
            if ( *(_DWORD *)(v75 + 40) )
            {
              *(_DWORD *)(v75 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v5[91] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v5) )
            ++*(_DWORD *)(*(_QWORD *)(v5[91] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v5[91] + 40) + 44LL) = *((_DWORD *)v5 + 94);
        }
        v46 = *((_WORD *)v5 + 308);
        if ( v46 && (v46 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v5[91] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LODWORD(BugCheckOnFailure) = *((_DWORD *)v5 + 90) - *((_DWORD *)v5 + 146);
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids,
            v5,
            BugCheckOnFailure);
        }
        v47 = v5[90];
        *((_DWORD *)v5 + 146) = *((_DWORD *)v5 + 90);
        if ( v47 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v47);
        if ( (((v5[15] & 2) == 0) & _bittest((const signed __int32 *)v5 + 29, 0xFu)) != 0 )
          TcpTcbKeepAliveSend((unsigned int *)v5, (char *)v27);
        KeReleaseSpinLock(v5, a3);
        v48 = v5[89];
        v49 = v5[2];
        v50 = v5[88];
        v51 = v86;
        v90 = *((_DWORD *)v5 + 70);
        v84 = *((_WORD *)v5 + 85);
        NmrBindingHandle = (HANDLE)v5[3];
        v97 = v48;
        v92 = v49;
        if ( NmrBindingHandle && v47 && (!v86 || (*((_DWORD *)v5 + 161) & 0x40) != 0) && !*(_QWORD *)(v27 + 168) )
        {
          v52 = EQoSPolicyEpoch;
          if ( (*(_DWORD *)(v50 + 32) & 0x40000000) == 0
            && (*(_DWORD *)(v50 + 248) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v50 + 400), &v95)
            && *(_DWORD *)(v50 + 376) == v95
            && (v50 == -640LL || *(_DWORD *)(v50 + 660) == v52) )
          {
            v103 = 0;
            v106 = 0;
            v108 = 0;
            memset(v110, 0, sizeof(v110));
            v101[3] = v97;
            LOBYTE(v53) = a3 == 2;
            v101[4] = NmrBindingHandle;
            v105 = 6;
            v101[2] = v5 + 14;
            v104 = v84;
            v107 = v93;
            v109 = v90;
            v54 = *(_QWORD *)(v92 + 48);
            v55 = *(_QWORD *)(v92 + 40);
            v101[1] = v50;
            v101[0] = v27;
            v101[5] = v47;
            v102 = 16;
            (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v54 + 24))(v55, v53, v101);
LABEL_72:
            if ( v47 )
              (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 136LL))(v47);
            return;
          }
          v51 = v86;
          v49 = v92;
        }
        memset(v111, 0, 0xD8uLL);
        v111[3] = v97;
        LOWORD(v111[7]) = 6;
        v111[2] = v5 + 14;
        HIDWORD(v111[7]) = v93;
        v111[4] = NmrBindingHandle;
        HIDWORD(v111[6]) = v84;
        v111[1] = v50;
        HIDWORD(v111[8]) = v90;
        v111[5] = v47;
        do
        {
          v56 = (_QWORD *)v27;
          v111[0] = v27;
          if ( *(_QWORD *)(v27 + 160) || *(_QWORD *)(v27 + 320) )
          {
            LOWORD(v111[6]) = -1;
          }
          else
          {
            LOWORD(v111[6]) = 16;
            LOWORD(v111[8]) = v51;
          }
          v27 = *(_QWORD *)v27;
          *v56 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v49 + 48) + 16LL))(*(_QWORD *)(v49 + 40), v111);
        }
        while ( v27 );
        v5 = v98;
        goto LABEL_72;
      }
      v40 = *((_DWORD *)v5 + 161);
      if ( (v39 & 0x8000) != 0 )
      {
        if ( *((int *)v5 + 27) >= 4 )
        {
          if ( (int)(v37 - *((_DWORD *)v5 + 33)) <= 0 || (v5[15] & 0x20) != 0 )
            goto LABEL_41;
          v40 = v39 & 0xFFFF7FFF;
          *((_DWORD *)v5 + 161) = v39 & 0xFFFF7FFF;
        }
        v38 = 0x80;
      }
LABEL_41:
      if ( (v40 & 0x4000) != 0 )
      {
        v38 |= 0x40u;
        if ( (v5[79] & 7) == 3 && *((int *)v5 + 27) >= 4 )
        {
          v39 = *((unsigned int *)v5 + 57);
          if ( !(_DWORD)v39
            || ((v64 = *((_DWORD *)v5 + 146), *((_DWORD *)v5 + 90) - v64 < (unsigned int)v39)
              ? (v39 = (unsigned int)(v64 - *((_DWORD *)v5 + 90) + v39), *((_DWORD *)v5 + 57) = v39)
              : (*((_DWORD *)v5 + 57) = 0, v39 = 0LL),
                !(_DWORD)v39) )
          {
            *((_DWORD *)v5 + 161) = v40 & 0xFFFFBFFF;
          }
        }
      }
      goto LABEL_42;
    }
    if ( (((v5[15] & 2) == 0) & _bittest((const signed __int32 *)v5 + 29, 0xFu)) != 0 )
    {
      TcpTcbKeepAliveSend((unsigned int *)v5, 0LL);
      KeLowerIrql(a3);
    }
    else
    {
      KeReleaseSpinLock(v5, a3);
    }
  }
}
