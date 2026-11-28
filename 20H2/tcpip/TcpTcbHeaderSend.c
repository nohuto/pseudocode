/*
 * XREFs of TcpTcbHeaderSend @ 0x1C00547E0
 * Callers:
 *     TcpAcceptFin @ 0x1C0009470 (TcpAcceptFin.c)
 *     TcpDeliverInput @ 0x1C000EE50 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C0056D90 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C0109F44 (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C0117E0C (TcpOutputTcbDelay.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcb @ 0x1C000A22C (TcpComputeRtoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0013FD0 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0051FA4 (TcpOptionsForTcbAckSend.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FE070 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FE588 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0100970 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0100B3C (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C014A0D4 (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  __int64 v3; // rax
  PKSPIN_LOCK v4; // rbx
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
  __int64 *v26; // rcx
  __int64 v27; // r8
  __int64 *v28; // r14
  __int64 v29; // rdi
  PMDL *v30; // r13
  __int64 v31; // rdi
  KSPIN_LOCK v32; // rax
  KSPIN_LOCK v33; // r13
  __int64 v34; // r13
  __int64 v35; // rcx
  PVOID v36; // rax
  __int64 v37; // rdi
  unsigned int v38; // r9d
  __int64 v39; // rcx
  int v40; // edx
  char v41; // r12
  __int16 v42; // dx
  __int64 v43; // rdx
  char v44; // r12
  __int64 v45; // rdx
  __int16 v46; // ax
  KSPIN_LOCK v47; // rdi
  KSPIN_LOCK v48; // rcx
  KSPIN_LOCK v49; // r13
  KSPIN_LOCK v50; // rsi
  __int16 v51; // r12
  int v52; // r13d
  bool v53; // zf
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 *v57; // rax
  char v58; // al
  PMDL v59; // rax
  ULONG v60; // eax
  int v61; // r10d
  unsigned int v62; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // edx
  KSPIN_LOCK v67; // rdx
  unsigned int v68; // ecx
  __int64 v69; // rax
  unsigned int *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v75; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v76; // [rsp+60h] [rbp-A0h]
  unsigned int v77; // [rsp+64h] [rbp-9Ch]
  __int16 v78; // [rsp+64h] [rbp-9Ch]
  unsigned int v80; // [rsp+6Ch] [rbp-94h]
  int v81; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v83; // [rsp+78h] [rbp-88h]
  int v84; // [rsp+80h] [rbp-80h] BYREF
  int v85; // [rsp+84h] [rbp-7Ch]
  KSPIN_LOCK v86; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v87; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v88; // [rsp+98h] [rbp-68h]
  _QWORD v89[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v90; // [rsp+D0h] [rbp-30h]
  __int16 v91; // [rsp+D2h] [rbp-2Eh]
  int v92; // [rsp+D4h] [rbp-2Ch]
  __int16 v93; // [rsp+D8h] [rbp-28h]
  __int16 v94; // [rsp+DAh] [rbp-26h]
  int v95; // [rsp+DCh] [rbp-24h]
  int v96; // [rsp+E0h] [rbp-20h]
  int v97; // [rsp+E4h] [rbp-1Ch]
  _BYTE v98[128]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v99[26]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v100[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v101[2]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v88 = SpinLock;
  v6 = *((_WORD *)SpinLock + 345);
  v80 = v3;
  if ( (v6 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + 192 * v3 + 92);
    KeReleaseSpinLock(v4, a3);
    if ( dword_1C0200D24 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 345) & 0x200) != 0)
      && (byte_1C0208D83 & 1) != 0 )
    {
      v100[0] = v4;
      v100[1] = 0LL;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v100,
        (_DWORD)v4,
        4,
        0);
    }
  }
  else
  {
    if ( (byte_1C0208D82 & 8) != 0 && dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (v6 & 0x200) != 0) )
    {
      v101[1] = 0LL;
      v101[0] = v4;
      v58 = TcpComputeRtoTcb((__int64)v4);
      McTemplateK0pqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *((_DWORD *)v4 + 150) >> 3,
        (unsigned int)v101,
        (_DWORD)v4,
        *((_DWORD *)v4 + 48),
        *((_DWORD *)v4 + 37),
        0,
        *((_DWORD *)v4 + 32),
        *((_DWORD *)v4 + 150) >> 3,
        *((_DWORD *)v4 + 151) >> 2,
        v58,
        *((_DWORD *)v4 + 106));
    }
    v8 = *((unsigned __int8 *)v4 + 168);
    v9 = *((unsigned __int8 *)v4 + 675);
    *((_DWORD *)v4 + 29) &= ~0x2000u;
    *((_BYTE *)v4 + 168) = v8 % v9;
    v10 = (_DWORD *)v4[3];
    if ( v10[7] != *((_DWORD *)v4 + 43) || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v4, 0LL, 0LL);
    if ( (a2 & 4) != 0 )
    {
      v22 = 20;
      LOWORD(v23) = 0;
      v75 = 20;
    }
    else
    {
      v11 = *((_BYTE *)v4 + 681);
      v12 = 20;
      v75 = 20;
      if ( (v11 & 4) != 0 )
      {
        v12 = 32;
        v75 = 32;
      }
      if ( (v11 & ((v4[15] & 0x10) != 0)) != 0 )
      {
        v13 = v4[99];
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
          v75 = 8 * v14 + 4 + v12;
      }
      v16 = *((_DWORD *)v4 + 29);
      if ( (v16 & 0x800) != 0 )
      {
        v17 = v4[68];
        if ( v17 )
          v18 = *(_QWORD *)(v17 + 24);
        else
          LODWORD(v18) = 0;
        v19 = *((_DWORD *)v4 + 162) - *((_DWORD *)v4 + 116) - v18;
        v20 = *((_DWORD *)v4 + 162) >> 1;
        if ( v20 >= *((_DWORD *)v4 + 41) )
          v20 = *((_DWORD *)v4 + 41);
        v21 = *((_DWORD *)v4 + 106);
        if ( (int)(v19 - v21) >= (int)v20 )
        {
          *((_DWORD *)v4 + 106) = v19;
          v21 = v19;
        }
        *((_DWORD *)v4 + 29) = v16 & 0xFFFFF7FF;
      }
      else
      {
        v21 = *((_DWORD *)v4 + 106);
      }
      v22 = v75;
      v23 = v21 >> *((_BYTE *)v4 + 689);
      if ( v23 > 0xFFFF )
        LOWORD(v23) = -1;
    }
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = TcpSendDatagramsComplete;
    v85 = v22;
    v24 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v22);
    v28 = (__int64 *)v24;
    if ( v24 )
    {
      v29 = *(_QWORD *)(v24 + 8);
      v30 = *(PMDL **)(v29 + 32);
      if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
      {
        BufferSize = 64;
        v59 = NetioAllocateMdl(&BufferSize);
        *v30 = v59;
        if ( v59 )
        {
          v59->Next = 0LL;
          NetioExtendNetBuffer(v29, BufferSize);
          v60 = BufferSize;
          *(_DWORD *)(v29 + 24) -= BufferSize;
          *(_DWORD *)(v29 + 88) += v60;
          *(_DWORD *)(v29 + 92) |= 4u;
        }
      }
      v31 = 0LL;
      v28[26] = *((unsigned int *)v4 + 14);
      v32 = v4[95];
      if ( v32 )
      {
        v33 = v32 + 640;
        if ( *(_QWORD *)(v32 + 664) )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v32 + 640));
          v26 = *(__int64 **)(v33 + 24);
          if ( v26 && (*(_DWORD *)(v33 + 16) & 0x20) == 0 )
          {
            if ( v26[1] )
              v26 += 2;
            v31 = *v26;
            if ( (int)EQoSReferenceQoSFlow(*v26) < 0 )
              v31 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v33 + 8));
        }
      }
      v28[21] = v31;
      if ( v4[124] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v26, v25) )
        v28[35] = *(_QWORD *)(v4[124] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v28, v4, 23LL);
      v34 = v28[1];
      v35 = *(_QWORD *)(v34 + 8);
      if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
        v36 = *(PVOID *)(v35 + 24);
      else
        v36 = MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
      v37 = (__int64)v36 + *(unsigned int *)(v34 + 16);
      *(_WORD *)v37 = *((_WORD *)v4 + 56);
      *(_WORD *)(v37 + 2) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 37) )
        v38 = *((_DWORD *)v4 + 32);
      else
        v38 = *((_DWORD *)v4 + 31);
      v77 = v38;
      *(_DWORD *)(v37 + 4) = _byteswap_ulong(v38);
      LOBYTE(v27) = 0;
      *(_DWORD *)(v37 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 102));
      v39 = *((unsigned int *)v4 + 173);
      if ( (v39 & 0x2000) == 0 )
      {
LABEL_38:
        v41 = v27 | a2;
        *(_WORD *)(v37 + 14) = __ROR2__(v23, 8);
        *(_BYTE *)(v37 + 13) = v41;
        *(_WORD *)(v37 + 16) = 0;
        *(_BYTE *)(v37 + 12) = 4 * (v75 & 0xFC);
        v42 = *((_WORD *)v4 + 60);
        LOBYTE(v39) = (*((_DWORD *)v4 + 173) & 0x22000) == 0x2000;
        if ( ((unsigned __int8)v39 & ((v42 & 0x20) == 0)) != 0 )
        {
          if ( (v42 & 1) != 0 || (int)(v38 - *((_DWORD *)v4 + 33)) > 0 )
          {
            v62 = *(_DWORD *)(v34 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v34 + 92) = v62;
            v43 = v62 & 0xFFFFFFDF;
          }
          else
          {
            *(_DWORD *)(v34 + 92) &= 0xFFFFFFFC;
            v43 = *(_DWORD *)(v34 + 92) & 0xFFFFFFDF;
          }
        }
        else
        {
          *(_DWORD *)(v34 + 92) &= 0xFFFFFFFC;
          v27 = 32LL;
          v39 = 0LL;
          if ( (*((_DWORD *)v4 + 173) & 0x2000) != 0 )
            v39 = 32LL;
          v43 = (unsigned int)v39 | *(_DWORD *)(v34 + 92) & 0xFFFFFFDF;
        }
        *(_DWORD *)(v34 + 92) = v43;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v39, v43, v27) )
        {
          if ( v4[4] )
          {
            if ( (*((_WORD *)v4 + 345) & 0x100) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v64 = v28[2];
                v65 = *(unsigned __int16 *)(v64 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v65 + v64 + 16) = v4;
                *((_WORD *)v4 + 345) |= 0x100u;
                *(_DWORD *)(v34 + 92) |= 0x40u;
              }
            }
          }
          if ( (*(_DWORD *)(v34 + 92) & 0x40) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(v28[2] + 10) + v28[2] + 16) = 0LL;
        }
        v44 = v41 & 4;
        if ( ((v44 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0
          && (int)(*((_DWORD *)v4 + 34) - v77) > 0 )
        {
          *(_BYTE *)(v37 + 13) |= 0x20u;
          v66 = *((_DWORD *)v4 + 34);
          if ( v66 - v77 > 0xFFFF )
            *(_WORD *)(v37 + 18) = -1;
          else
            *(_WORD *)(v37 + 18) = __ROR2__(v66 - v77, 8);
        }
        else
        {
          *(_WORD *)(v37 + 18) = 0;
        }
        if ( v75 == 20 )
        {
          v78 = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend((__int64)v4, v37, v75, v80);
          v78 = 1;
        }
        v45 = 192LL * v80;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v45 + 48);
        if ( v44 )
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v45 + 60);
        if ( (v4[83] & 0x20) != 0 )
        {
          v67 = v4[98];
          v68 = *((_DWORD *)v4 + 106);
          v69 = *(_QWORD *)(v67 + 40);
          if ( *(_DWORD *)(v69 + 4) > v68 )
          {
            *(_DWORD *)(v69 + 4) = v68;
            v67 = v4[98];
            v68 = *((_DWORD *)v4 + 106);
          }
          v70 = *(unsigned int **)(v67 + 40);
          if ( *v70 < v68 )
          {
            *v70 = v68;
            v67 = v4[98];
            v68 = *((_DWORD *)v4 + 106);
          }
          if ( *((_DWORD *)v4 + 158) == *((_DWORD *)v4 + 102)
            && (v71 = *(_QWORD *)(v67 + 40), *(_DWORD *)(v71 + 44) == v68) )
          {
            ++*(_DWORD *)(v71 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 40LL);
          }
          else
          {
            v72 = *(_QWORD *)(v67 + 40);
            if ( *(_DWORD *)(v72 + 40) )
            {
              *(_DWORD *)(v72 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
            ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 44LL) = *((_DWORD *)v4 + 106);
        }
        v46 = *((_WORD *)v4 + 332);
        if ( v46 && (v46 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v4[98] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LODWORD(BugCheckOnFailure) = *((_DWORD *)v4 + 102) - *((_DWORD *)v4 + 158);
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_48e871ec709633577f1a87fdb900c011_Traceguids,
            v4,
            BugCheckOnFailure,
            *(_QWORD *)Priority);
        }
        v47 = v4[97];
        *((_DWORD *)v4 + 158) = *((_DWORD *)v4 + 102);
        if ( v47 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 120LL))(v47);
        if ( (_bittest((const signed __int32 *)v4 + 29, 0xFu) & ((v4[15] & 2) == 0)) != 0 )
          TcpTcbKeepAliveSend(v4, v28);
        KeReleaseSpinLock(v4, a3);
        v48 = v4[96];
        v49 = v4[2];
        v50 = v4[95];
        v51 = v78;
        v81 = *((_DWORD *)v4 + 83);
        v76 = *((_WORD *)v4 + 85);
        v87 = v4[3];
        v86 = v48;
        v83 = v49;
        if ( v87 && v47 && (!v78 || (*((_DWORD *)v4 + 173) & 0x40) != 0) && !v28[21] )
        {
          v52 = EQoSPolicyEpoch;
          v53 = (*(_DWORD *)(v50 + 32) & 0x40000000) == 0;
          v84 = 0;
          if ( v53
            && (*(_DWORD *)(v50 + 248) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v50 + 400), &v84)
            && *(_DWORD *)(v50 + 376) == v84
            && (v50 == -640LL || *(_DWORD *)(v50 + 660) == v52) )
          {
            v91 = 0;
            v94 = 0;
            v96 = 0;
            memset(v98, 0, sizeof(v98));
            v89[3] = v86;
            LOBYTE(v54) = a3 == 2;
            v89[4] = v87;
            v93 = 6;
            v89[2] = v4 + 14;
            v92 = v76;
            v95 = v85;
            v97 = v81;
            v55 = *(_QWORD *)(v83 + 48);
            v56 = *(_QWORD *)(v83 + 40);
            v89[1] = v50;
            v89[0] = v28;
            v89[5] = v47;
            v90 = 16;
            (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v55 + 24))(v56, v54, v89);
LABEL_68:
            if ( v47 )
              (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 128LL))(v47);
            return;
          }
          v51 = v78;
          v49 = v83;
        }
        memset(v99, 0, 0xC8uLL);
        v99[3] = v86;
        LOWORD(v99[7]) = 6;
        v99[2] = v4 + 14;
        HIDWORD(v99[7]) = v85;
        v99[4] = v87;
        HIDWORD(v99[6]) = v76;
        v99[1] = v50;
        HIDWORD(v99[8]) = v81;
        v99[5] = v47;
        do
        {
          v57 = v28;
          v99[0] = v28;
          if ( v28[20] || v28[40] )
          {
            LOWORD(v99[6]) = -1;
          }
          else
          {
            LOWORD(v99[6]) = 16;
            LOWORD(v99[8]) = v51;
          }
          v28 = (__int64 *)*v28;
          *v57 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v49 + 48) + 16LL))(*(_QWORD *)(v49 + 40), v99);
        }
        while ( v28 );
        v4 = v88;
        goto LABEL_68;
      }
      v40 = *((_DWORD *)v4 + 173);
      if ( (v39 & 0x8000) != 0 )
      {
        if ( *((int *)v4 + 27) >= 4 )
        {
          if ( (int)(v38 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
            goto LABEL_37;
          v40 = v39 & 0xFFFF7FFF;
          *((_DWORD *)v4 + 173) = v39 & 0xFFFF7FFF;
        }
        LOBYTE(v27) = 0x80;
      }
LABEL_37:
      if ( (v40 & 0x4000) != 0 )
      {
        LOBYTE(v27) = v27 | 0x40;
        if ( (v4[85] & 7) == 3 && *((int *)v4 + 27) >= 4 )
        {
          v39 = *((unsigned int *)v4 + 57);
          if ( !(_DWORD)v39
            || ((v61 = *((_DWORD *)v4 + 158), *((_DWORD *)v4 + 102) - v61 < (unsigned int)v39)
              ? (v39 = (unsigned int)(v61 - *((_DWORD *)v4 + 102) + v39), *((_DWORD *)v4 + 57) = v39)
              : (*((_DWORD *)v4 + 57) = 0, v39 = 0LL),
                !(_DWORD)v39) )
          {
            *((_DWORD *)v4 + 173) = v40 & 0xFFFFBFFF;
          }
        }
      }
      goto LABEL_38;
    }
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xFu)) != 0 )
    {
      TcpTcbKeepAliveSend(v4, 0LL);
      KeLowerIrql(a3);
    }
    else
    {
      KeReleaseSpinLock(v4, a3);
    }
  }
}
