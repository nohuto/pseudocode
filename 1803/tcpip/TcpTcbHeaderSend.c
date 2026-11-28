/*
 * XREFs of TcpTcbHeaderSend @ 0x1C0028950
 * Callers:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00080B0 (TcpOptionsForTcbAckSend.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqp @ 0x1C00EE69C (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C00EEBD4 (McTemplateK0pqqqqqqqq.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00F0E54 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00F0F50 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // r12
  PKSPIN_LOCK v4; // rdi
  __int16 v5; // cx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // rdx
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // r9
  KSPIN_LOCK v13; // r8
  __int64 i; // r8
  int v15; // r8d
  KSPIN_LOCK v16; // rax
  __int64 v17; // r10
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  unsigned int v21; // r14d
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rsi
  __int64 v26; // rbx
  PMDL *v27; // r13
  __int64 v28; // rbx
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // r13
  __int64 v31; // r13
  __int64 v32; // r8
  __int64 v33; // rcx
  PVOID v34; // rax
  __int64 v35; // rbx
  unsigned int v36; // r9d
  __int64 v37; // rcx
  int v38; // edx
  char v39; // r12
  __int16 v40; // dx
  __int64 v41; // rdx
  char v42; // r12
  unsigned __int64 v43; // rdx
  __int16 v44; // ax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(unsigned int *); // rax
  __int64 v47; // rdx
  KSPIN_LOCK v48; // r12
  KSPIN_LOCK v49; // r13
  KSPIN_LOCK v50; // r14
  int v51; // r13d
  _QWORD *v52; // r12
  _BOOL8 v53; // rdx
  __int64 (__fastcall *v54)(unsigned int *, __int64); // rax
  int v55; // ecx
  _QWORD *v56; // rax
  unsigned __int8 v57; // r14
  __int64 v58; // rdi
  char v59; // al
  unsigned int v60; // r8d
  unsigned int v61; // edx
  PMDL v62; // rax
  ULONG v63; // eax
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
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char Priority; // [rsp+28h] [rbp-D8h]
  char v78; // [rsp+38h] [rbp-C8h]
  int v79; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v80; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v82; // [rsp+62h] [rbp-9Eh]
  unsigned int v83; // [rsp+64h] [rbp-9Ch]
  __int16 v84; // [rsp+64h] [rbp-9Ch]
  unsigned int v85; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v87; // [rsp+70h] [rbp-90h]
  ULONG BufferSize; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v89; // [rsp+80h] [rbp-80h]
  int v90; // [rsp+88h] [rbp-78h]
  BOOL v91; // [rsp+8Ch] [rbp-74h]
  int v92; // [rsp+90h] [rbp-70h] BYREF
  KSPIN_LOCK v93; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK *v94; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v96[28]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v97[28]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v98[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v99[2]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a2;
  v94 = SpinLock;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v5 = *((_WORD *)SpinLock + 309);
  v85 = a2;
  if ( (v5 & 0x20) == 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a2 = 512LL, (v5 & 0x200) != 0) )
      {
        LOBYTE(a2) = 1;
        v59 = TcpComputeRtoTcbSendInternal(v4, a2);
        v60 = *((_DWORD *)v4 + 133);
        v61 = *((_DWORD *)v4 + 132);
        v99[1] = 0LL;
        v79 = *((_DWORD *)v4 + 90);
        v78 = *((_DWORD *)v4 + 32);
        Priority = *((_DWORD *)v4 + 37);
        BugCheckOnFailure = *((_DWORD *)v4 + 48);
        v99[0] = v4;
        McTemplateK0pqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_SEND,
          (unsigned int)v99,
          (_DWORD)v4,
          BugCheckOnFailure,
          Priority,
          0,
          v78,
          v61 >> 3,
          v60 >> 2,
          v59,
          v79);
      }
    }
    v7 = *((unsigned __int8 *)v4 + 168);
    v8 = *((unsigned __int8 *)v4 + 603);
    *((_DWORD *)v4 + 29) &= ~0x8000u;
    *((_BYTE *)v4 + 168) = v7 % v8;
    v9 = (_DWORD *)v4[3];
    if ( v9[7] != *((_DWORD *)v4 + 43) || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(v4, 0LL);
    if ( (v3 & 4) != 0 )
    {
      v12 = 20;
      LOWORD(v21) = 0;
      v80 = 20;
    }
    else
    {
      v10 = *((_BYTE *)v4 + 609);
      v11 = 32;
      if ( (v10 & 0x10) == 0 )
        v11 = 20;
      v12 = v11;
      v80 = v11;
      if ( (((v4[15] & 0x10) != 0) & (v10 >> 2)) != 0 )
      {
        v13 = v4[89];
        v57 = *(_DWORD *)(v13 + 48) != 0;
        for ( i = *(_QWORD *)(v13 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          if ( *(_DWORD *)(i + 24) )
          {
            if ( v11 + 8 * (unsigned int)v57 + 12 > 0x3C )
              break;
            ++v57;
          }
        }
        v80 = v11;
        v12 = v11;
        if ( v57 )
        {
          v80 = v11 + 8 * v57 + 4;
          v12 = v80;
        }
      }
      v15 = *((_DWORD *)v4 + 29);
      if ( (v15 & 0x800) != 0 )
      {
        v16 = v4[60];
        if ( v16 )
          v17 = *(_QWORD *)(v16 + 24);
        else
          LODWORD(v17) = 0;
        v18 = *((_DWORD *)v4 + 144) - *((_DWORD *)v4 + 100) - v17;
        v19 = *((_DWORD *)v4 + 144) >> 1;
        if ( v19 >= *((_DWORD *)v4 + 41) )
          v19 = *((_DWORD *)v4 + 41);
        v20 = *((_DWORD *)v4 + 90);
        if ( (int)(v18 - v20) >= (int)v19 )
        {
          *((_DWORD *)v4 + 90) = v18;
          v20 = v18;
        }
        *((_DWORD *)v4 + 29) = v15 & 0xFFFFF7FF;
      }
      else
      {
        v20 = *((_DWORD *)v4 + 90);
      }
      v21 = v20 >> *((_BYTE *)v4 + 617);
      if ( v21 > 0xFFFF )
        LOWORD(v21) = -1;
    }
    v90 = v12;
    v22 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v12, 8LL);
    v25 = (_QWORD *)v22;
    if ( !v22 )
    {
      if ( (_bittest((const signed __int32 *)v4 + 29, 0x11u) & ((v4[15] & 2) == 0)) != 0 )
      {
        TcpTcbKeepAliveSend(v4);
        KeLowerIrql(a3);
      }
      else
      {
        KeReleaseSpinLock(v4, a3);
      }
      return;
    }
    v26 = *(_QWORD *)(v22 + 8);
    v27 = *(PMDL **)(v26 + 32);
    if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
    {
      BufferSize = 64;
      v62 = NetioAllocateMdl(&BufferSize);
      *v27 = v62;
      if ( v62 )
      {
        v62->Next = 0LL;
        NetioExtendNetBuffer(v26, BufferSize);
        v63 = BufferSize;
        *(_DWORD *)(v26 + 24) -= BufferSize;
        *(_DWORD *)(v26 + 88) += v63;
        *(_DWORD *)(v26 + 92) |= 4u;
      }
    }
    v28 = 0LL;
    v25[26] = *((unsigned int *)v4 + 14);
    v29 = v4[84];
    if ( v29 )
    {
      v30 = v29 + 640;
      if ( *(_QWORD *)(v29 + 664) )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v29 + 640));
        v24 = *(_QWORD **)(v30 + 24);
        if ( v24 && (*(_DWORD *)(v30 + 16) & 0x20) == 0 )
        {
          if ( v24[1] )
            v24 += 2;
          v28 = *v24;
          if ( (int)EQoSReferenceQoSFlow(*v24) < 0 )
            v28 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
      }
    }
    v25[21] = v28;
    if ( v4[95] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v24, v23) )
      v25[35] = *(_QWORD *)(v4[95] + 88);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipTransferActivityIDToNBL(v25, v4, 23LL);
    v31 = v25[1];
    v32 = 1LL;
    v33 = *(_QWORD *)(v31 + 8);
    if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
      v34 = *(PVOID *)(v33 + 24);
    else
      v34 = MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
    v35 = (__int64)v34 + *(unsigned int *)(v31 + 16);
    *(_WORD *)v35 = *((_WORD *)v4 + 56);
    *(_WORD *)(v35 + 2) = *((_WORD *)v4 + 57);
    if ( *((_DWORD *)v4 + 37) )
      v36 = *((_DWORD *)v4 + 32);
    else
      v36 = *((_DWORD *)v4 + 31);
    v83 = v36;
    *(_DWORD *)(v35 + 4) = _byteswap_ulong(v36);
    LOBYTE(v32) = 0;
    *(_DWORD *)(v35 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 86));
    v37 = *((unsigned int *)v4 + 155);
    if ( (v37 & 0x4000) == 0 )
      goto LABEL_40;
    v38 = *((_DWORD *)v4 + 155);
    if ( (v37 & 0x10000) != 0 )
    {
      if ( *((int *)v4 + 27) >= 4 )
      {
        if ( (int)(v36 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
          goto LABEL_39;
        v38 = v37 & 0xFFFEFFFF;
        *((_DWORD *)v4 + 155) = v37 & 0xFFFEFFFF;
      }
      LOBYTE(v32) = 0x80;
    }
LABEL_39:
    if ( (v38 & 0x8000) != 0 )
    {
      LOBYTE(v32) = v32 | 0x40;
      if ( (v4[76] & 7) == 3 && *((int *)v4 + 27) >= 4 )
      {
        v37 = *((unsigned int *)v4 + 55);
        if ( !(_DWORD)v37
          || ((v64 = *((_DWORD *)v4 + 140), *((_DWORD *)v4 + 86) - v64 < (unsigned int)v37)
            ? (v37 = (unsigned int)(v64 - *((_DWORD *)v4 + 86) + v37), *((_DWORD *)v4 + 55) = v37)
            : (*((_DWORD *)v4 + 55) = 0, v37 = 0LL),
              !(_DWORD)v37) )
        {
          *((_DWORD *)v4 + 155) = v38 & 0xFFFF7FFF;
        }
      }
    }
LABEL_40:
    v39 = v32 | v3;
    *(_WORD *)(v35 + 14) = __ROR2__(v21, 8);
    *(_BYTE *)(v35 + 13) = v39;
    *(_WORD *)(v35 + 16) = 0;
    *(_BYTE *)(v35 + 12) = 4 * (v80 & 0xFC);
    v40 = *((_WORD *)v4 + 60);
    LOBYTE(v37) = (*((_DWORD *)v4 + 155) & 0x44000) == 0x4000;
    if ( ((unsigned __int8)v37 & ((v40 & 0x20) == 0)) != 0 )
    {
      if ( (v40 & 1) != 0 || (int)(v36 - *((_DWORD *)v4 + 33)) > 0 )
      {
        v65 = *(_DWORD *)(v31 + 92) & 0xFFFFFFFC | 2;
        *(_DWORD *)(v31 + 92) = v65;
        v41 = v65 & 0xFFFFFFDF;
      }
      else
      {
        *(_DWORD *)(v31 + 92) &= 0xFFFFFFFC;
        v41 = *(_DWORD *)(v31 + 92) & 0xFFFFFFDF;
      }
    }
    else
    {
      *(_DWORD *)(v31 + 92) &= 0xFFFFFFFC;
      v37 = 0LL;
      if ( (*((_DWORD *)v4 + 155) & 0x4000) != 0 )
        v37 = 32LL;
      v41 = (unsigned int)v37 | *(_DWORD *)(v31 + 92) & 0xFFFFFFDF;
    }
    *(_DWORD *)(v31 + 92) = v41;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v37, v41, v32) )
    {
      if ( v4[4] )
      {
        if ( (*((_WORD *)v4 + 309) & 0x100) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          {
            v67 = v25[2];
            v68 = *(unsigned __int16 *)(v67 + 10);
            _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
            *(_QWORD *)(v68 + v67 + 16) = v4;
            *((_WORD *)v4 + 309) |= 0x100u;
            *(_DWORD *)(v31 + 92) |= 0x40u;
          }
        }
      }
      if ( (*(_DWORD *)(v31 + 92) & 0x40) == 0 )
        *(_QWORD *)(*(unsigned __int16 *)(v25[2] + 10LL) + v25[2] + 16LL) = 0LL;
    }
    v42 = v39 & 4;
    if ( ((v42 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0 && (int)(*((_DWORD *)v4 + 34) - v83) > 0 )
    {
      *(_BYTE *)(v35 + 13) |= 0x20u;
      v69 = *((_DWORD *)v4 + 34);
      if ( v69 - v83 > 0xFFFF )
        *(_WORD *)(v35 + 18) = -1;
      else
        *(_WORD *)(v35 + 18) = __ROR2__(v69 - v83, 8);
    }
    else
    {
      *(_WORD *)(v35 + 18) = 0;
    }
    if ( v80 == 20 )
    {
      v84 = 0;
    }
    else
    {
      TcpOptionsForTcbAckSend((__int64)v4, v35, v80, v85);
      v84 = 1;
    }
    v43 = (unsigned __int64)v85 << 7;
    ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 32);
    if ( v42 )
      ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 44);
    if ( (v4[74] & 0x20) != 0 )
    {
      v70 = v4[87];
      v71 = *((_DWORD *)v4 + 90);
      v72 = *(_QWORD *)(v70 + 40);
      if ( *(_DWORD *)(v72 + 4) > v71 )
      {
        *(_DWORD *)(v72 + 4) = v71;
        v70 = v4[87];
        v71 = *((_DWORD *)v4 + 90);
      }
      v73 = *(unsigned int **)(v70 + 40);
      if ( *v73 < v71 )
      {
        *v73 = v71;
        v70 = v4[87];
        v71 = *((_DWORD *)v4 + 90);
      }
      if ( *((_DWORD *)v4 + 140) == *((_DWORD *)v4 + 86) && (v74 = *(_QWORD *)(v70 + 40), *(_DWORD *)(v74 + 44) == v71) )
      {
        ++*(_DWORD *)(v74 + 12);
        ++*(_DWORD *)(*(_QWORD *)(v4[87] + 40) + 40LL);
      }
      else
      {
        v75 = *(_QWORD *)(v70 + 40);
        if ( *(_DWORD *)(v75 + 40) )
        {
          *(_DWORD *)(v75 + 40) = 0;
          ++*(_DWORD *)(*(_QWORD *)(v4[87] + 40) + 8LL);
        }
      }
      if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
        ++*(_DWORD *)(*(_QWORD *)(v4[87] + 40) + 16LL);
      *(_DWORD *)(*(_QWORD *)(v4[87] + 40) + 44LL) = *((_DWORD *)v4 + 90);
    }
    v44 = *((_WORD *)v4 + 296);
    if ( v44 && (v44 & 1) != 0 )
      ++*(_QWORD *)(*(_QWORD *)v4[87] + 16LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24LL,
        &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
        v4,
        *((_DWORD *)v4 + 86) - *((_DWORD *)v4 + 140));
    }
    v45 = v4[86];
    *((_DWORD *)v4 + 140) = *((_DWORD *)v4 + 86);
    if ( v45 )
    {
      v46 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v4[2] + 48) + 152LL);
      if ( v46 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v45 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v45 + 32), 1LL);
        }
        else if ( *(_DWORD *)v45 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v45 + 4));
        }
      }
      else
      {
        v46((unsigned int *)v45);
      }
    }
    if ( (_bittest((const signed __int32 *)v4 + 29, 0x11u) & ((v4[15] & 2) == 0)) != 0 )
      TcpTcbKeepAliveSend(v4);
    KeReleaseSpinLock(v4, a3);
    v48 = v4[3];
    v49 = v4[2];
    v50 = v4[84];
    v91 = a3 == 2;
    v86 = *((_DWORD *)v4 + 68);
    v82 = *((_WORD *)v4 + 85);
    v93 = v4[85];
    v87 = v48;
    v89 = v49;
    if ( v48 && v45 && (!v84 || (*((_DWORD *)v4 + 155) & 0x80u) != 0) && !v25[21] )
    {
      v51 = EQoSPolicyEpoch;
      if ( (*(_DWORD *)(v50 + 32) & 0x40000000) == 0
        && (*(_DWORD *)(v50 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v50 + 400), &v92)
        && *(_DWORD *)(v50 + 376) == v92
        && (v50 == -640LL || *(_DWORD *)(v50 + 660) == v51) )
      {
        v52 = 0LL;
        memset(v97, 0, 0xD8uLL);
        v97[3] = v93;
        v97[4] = v87;
        LOWORD(v97[7]) = 6;
        v97[2] = v4 + 14;
        HIDWORD(v97[6]) = v82;
        HIDWORD(v97[7]) = v90;
        LOWORD(v97[6]) = 16;
        HIDWORD(v97[8]) = v86;
        v97[0] = v25;
        v97[1] = v50;
        v97[5] = v45;
        do
        {
          if ( *(_QWORD *)v25[1] )
            break;
          v52 = v25;
          v25 = (_QWORD *)*v25;
        }
        while ( v25 );
        v49 = v89;
        if ( v52 )
        {
          v53 = v91;
          *v52 = 0LL;
          (*(void (__fastcall **)(_QWORD, _BOOL8, _QWORD *))(*(_QWORD *)(v49 + 48) + 24LL))(
            *(_QWORD *)(v49 + 40),
            v53,
            v97);
        }
      }
      else
      {
        v49 = v89;
      }
      v48 = v87;
    }
    if ( v25 )
    {
      memset(v96, 0, 0xD8uLL);
      v96[3] = v93;
      LOWORD(v96[7]) = 6;
      v96[2] = v4 + 14;
      HIDWORD(v96[7]) = v90;
      HIDWORD(v96[6]) = v82;
      v96[1] = v50;
      v96[4] = v48;
      HIDWORD(v96[8]) = v86;
      v96[10] = 0LL;
      LODWORD(v96[9]) = 0;
      v96[5] = v45;
      do
      {
        v56 = v25;
        v96[0] = v25;
        if ( v25[20] )
        {
          LOWORD(v96[6]) = -1;
        }
        else
        {
          LOWORD(v96[6]) = 16;
          LOWORD(v96[8]) = v84;
        }
        v25 = (_QWORD *)*v25;
        *v56 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v49 + 48) + 16LL))(*(_QWORD *)(v49 + 40), v96);
      }
      while ( v25 );
      v4 = v94;
    }
    if ( v45 )
    {
      v54 = *(__int64 (__fastcall **)(unsigned int *, __int64))(*(_QWORD *)(v4[2] + 48) + 160LL);
      if ( v54 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v45 == 1634496585 )
        {
          if ( *(_DWORD *)(v45 + 24) == 3 )
          {
            v58 = *(_QWORD *)(v45 + 8);
            _InterlockedIncrement((volatile signed __int32 *)(v58 + 144));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v58 + 384), &LockHandle);
            while ( *(_DWORD *)(v58 + 392) )
              ;
            IppDereferenceLocalMulticastAddressUnderLock(v45);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppDereferenceInterface((PVOID)v58);
          }
          else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v45 + 32), v47) )
          {
            IppCleanupLocalAddress(v45);
          }
        }
        else if ( *(_DWORD *)v45 == 1701736521 )
        {
          v55 = *(_DWORD *)(v45 + 4);
          if ( v55 == 2 && (*(_BYTE *)(v45 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 336LL) + 56LL));
            v55 = *(_DWORD *)(v45 + 4);
          }
          if ( v55 <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v45);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64))v54)(v45);
      }
    }
    return;
  }
  ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + ((unsigned __int64)(unsigned int)a2 << 7) + 76);
  KeReleaseSpinLock(v4, a3);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v98[0] = v4;
    v98[1] = 0LL;
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v98,
      (_DWORD)v4,
      4,
      0);
  }
}
