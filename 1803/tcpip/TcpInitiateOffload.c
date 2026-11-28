/*
 * XREFs of TcpInitiateOffload @ 0x1C010B6DC
 * Callers:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006E0F0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpFlushTcbSack @ 0x1C0068EDC (TcpFlushTcbSack.c)
 *     TcpComputeTcbRcvWnd @ 0x1C006B654 (TcpComputeTcbRcvWnd.c)
 *     TcpRoundTcbRcvWnd @ 0x1C008EAF4 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C00F5610 (TcpMarkForOffloadTcb.c)
 *     OlmOffloadPermittedState @ 0x1C0102444 (OlmOffloadPermittedState.c)
 *     TcpCaptureSendRequests @ 0x1C010B144 (TcpCaptureSendRequests.c)
 *     TcpCopyCachedState @ 0x1C010B1FC (TcpCopyCachedState.c)
 *     TcpCopyDelegatedState @ 0x1C010B300 (TcpCopyDelegatedState.c)
 *     TcpFailOffload @ 0x1C010B564 (TcpFailOffload.c)
 *     TcpOffloadComplete @ 0x1C010C040 (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C010D680 (TcpOffloadScheduleFlushDelayQueue.c)
 */

void __fastcall TcpInitiateOffload(unsigned int *SpinLock, KIRQL a2)
{
  KSPIN_LOCK v3; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  KSPIN_LOCK v8; // rax
  int v9; // eax
  KSPIN_LOCK *v10; // rcx
  int v11; // r11d
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  PSLIST_ENTRY v17; // rsi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  KSPIN_LOCK v22; // rbx
  __int64 v23; // rbx
  char v24; // al
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // r9
  KIRQL v31; // bl
  unsigned int v32; // [rsp+20h] [rbp-69h]
  unsigned int v33; // [rsp+20h] [rbp-69h]
  __int64 v34; // [rsp+38h] [rbp-51h]
  __int64 v35; // [rsp+60h] [rbp-29h]
  GUID v36; // [rsp+70h] [rbp-19h] BYREF
  GUID v37; // [rsp+80h] [rbp-9h] BYREF
  GUID v38; // [rsp+90h] [rbp+7h] BYREF

  v3 = *((_QWORD *)SpinLock + 88);
  v5 = *(_DWORD *)(v3 + 80);
  if ( (v5 & 0x1000) == 0 )
  {
    *(_DWORD *)(v3 + 80) = v5 | 0x1000;
    *((_WORD *)SpinLock + 60) |= 0x40u;
    if ( (SpinLock[30] & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList((__int64)SpinLock);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        *(_QWORD *)v36.Data4 = 0LL;
        v32 = SpinLock[31];
        *(_QWORD *)&v36.Data1 = SpinLock;
        McTemplateK0pqqzq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v36,
          (__int64)SpinLock,
          v32,
          0,
          L"Offload initiated",
          0);
      }
    }
    if ( *((_QWORD *)SpinLock + 90) )
    {
      TcpFlushTcbSack((__int64)SpinLock);
      SpinLock[29] &= ~0x8000000u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v34) = 0;
        *(_QWORD *)v37.Data4 = 0LL;
        v33 = SpinLock[31];
        *(_QWORD *)&v37.Data1 = SpinLock;
        McTemplateK0pqqzq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_SACK,
          &v37,
          (__int64)SpinLock,
          v33,
          0,
          L"Offload initiated",
          v34);
      }
    }
  }
  v6 = SpinLock[29];
  if ( !OlmOffloadPermittedState((__int64)SpinLock) )
  {
    SpinLock[29] = v6 & 0xFFFFDFFF;
LABEL_16:
    TcpFailOffload(SpinLock, a2);
    return;
  }
  if ( (v6 & 0x47C00000) != 0 )
  {
    TcpMarkForOffloadTcb((__int64)SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
  }
  else
  {
    v8 = *((_QWORD *)SpinLock + 2);
    SpinLock[155] |= 2u;
    SpinLock[29] = v6 & 0xFFFFDFFF;
    if ( *(_BYTE *)(v8 + 160) == 2 && ((*((_BYTE *)SpinLock + 609) & 2) == 0 || (SpinLock[153] & 0x40) != 0) )
    {
      SpinLock[144] = 16776960;
      TcpRoundTcbRcvWnd((__int64)SpinLock);
      SpinLock[29] |= 0x800u;
      v9 = TcpComputeTcbRcvWnd((__int64)SpinLock);
      if ( v11 != v9 )
      {
        LOBYTE(v7) = 16;
        TcpTcbHeaderSend(v10, v7, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( !OlmOffloadPermittedState((__int64)SpinLock) )
          goto LABEL_24;
      }
    }
    if ( (int)(SpinLock[140] - SpinLock[86]) < 0
      && (LOBYTE(v7) = 16,
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v7, 2u),
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock),
          !OlmOffloadPermittedState((__int64)SpinLock))
      || SpinLock[144] < (unsigned __int64)SpinLock[90] + TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
LABEL_24:
      SpinLock[29] &= ~0x2000u;
      goto LABEL_16;
    }
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *(_DWORD *)TcpOffloadBlockPool - 1;
    if ( v12 < *(_DWORD *)TcpOffloadBlockPool )
      v13 = v12;
    v14 = v13;
    v15 = *((_QWORD *)TcpOffloadBlockPool + 4);
    v16 = *(_QWORD *)(v15 + 8 * v14);
    if ( !*(_BYTE *)(v16 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v15 + 8 * v14));
    ++*(_DWORD *)(v16 + 20);
    v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
    if ( !v17 )
    {
      v18 = *(unsigned int *)(v16 + 44);
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48);
      v20 = *(unsigned int *)(v16 + 40);
      v21 = *(unsigned int *)(v16 + 36);
      ++*(_DWORD *)(v16 + 24);
      v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v16);
      if ( !v17 )
        goto LABEL_16;
    }
    memset(v17, 0, 0x160uLL);
    LODWORD(v17->Next) = 23068945;
    v17[4].Next = (_SLIST_ENTRY *)SpinLock;
    *((_QWORD *)&v17[3].Next + 1) = *((_QWORD *)SpinLock + 88) + 24LL;
    v17[2].Next = (_SLIST_ENTRY *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)&v17[2].Next + 1) = *((_QWORD *)SpinLock + 85);
    v17[3].Next = v17 + 11;
    v22 = *((_QWORD *)SpinLock + 88);
    LODWORD(v17[7].Next) = *(_DWORD *)(*(_QWORD *)(v22 + 56) + 164LL);
    v23 = *(_QWORD *)(*(_QWORD *)(v22 + 56) + 16LL);
    *((_DWORD *)&v17[9].Next + 3) = 0;
    WORD1(v17[10].Next) = *((_WORD *)SpinLock + 57);
    WORD2(v17[10].Next) = *((_WORD *)SpinLock + 56);
    *((_WORD *)&v17[10].Next + 4) = *((_WORD *)SpinLock + 81);
    *((_DWORD *)&v17[10].Next + 3) = SpinLock[14];
    v24 = *((_BYTE *)SpinLock + 609);
    if ( (v24 & 0x20) != 0 )
    {
      LOWORD(v17[10].Next) |= 4u;
      BYTE6(v17[10].Next) ^= (BYTE6(v17[10].Next) ^ *((_BYTE *)SpinLock + 616)) & 0xF;
      BYTE6(v17[10].Next) = BYTE6(v17[10].Next) & 0xF | (16 * *((_BYTE *)SpinLock + 617));
      v24 = *((_BYTE *)SpinLock + 609);
    }
    if ( (v24 & 0x10) != 0 )
    {
      LOWORD(v17[10].Next) |= 1u;
      v24 = *((_BYTE *)SpinLock + 609);
    }
    if ( (v24 & 4) != 0 )
    {
      LOWORD(v17[10].Next) |= 2u;
      if ( *((_QWORD *)SpinLock + 90) )
      {
        TcpFlushTcbSack((__int64)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          LODWORD(v34) = 0;
          *(_QWORD *)v38.Data4 = 0LL;
          *(_QWORD *)&v38.Data1 = SpinLock;
          McTemplateK0pqqzq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_SACK,
            &v38,
            (__int64)SpinLock,
            SpinLock[31],
            0,
            L"Offload initiated",
            v34);
        }
      }
    }
    TcpCopyCachedState((__int64)SpinLock, &v17[11]);
    TcpCopyDelegatedState((__int64)SpinLock, (__int64)&v17[14], 0);
    *((_DWORD *)&v17[9].Next + 2) = 24;
    LODWORD(v17[11].Next) = 48;
    LODWORD(v17[14].Next) = 128;
    if ( *((_QWORD *)SpinLock + 35)
      && (int)TcpCaptureSendRequests((__int64)SpinLock, &v17[20].Next, (_QWORD *)&v17[20].Next + 1) < 0 )
    {
      if ( TcpActivateDelegatedTcb(SpinLock, (__int64)&v17[14], 0, 2u, 0LL) )
        TcpOffloadScheduleFlushDelayQueue();
      KeLowerIrql(a2);
      v25 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v26 = *(_DWORD *)TcpOffloadBlockPool - 1;
      if ( v25 < *(_DWORD *)TcpOffloadBlockPool )
        v26 = v25;
      v27 = v26;
      v28 = *((_QWORD *)TcpOffloadBlockPool + 4);
      v29 = *(_QWORD *)(v28 + 8 * v27);
      if ( !*(_BYTE *)(v29 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v28 + 8 * v27));
      ++*(_DWORD *)(v29 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v29) < *(_WORD *)(v29 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, v17);
      }
      else
      {
        ++*(_DWORD *)(v29 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v29 + 56))(v17, v29);
      }
    }
    else
    {
      v17[9].Next = v17[20].Next;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
      if ( (int)InetInspectOffload(
                  (__int64)SpinLock,
                  *((_QWORD *)SpinLock + 84),
                  *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v30,
                  *((_WORD *)SpinLock + 56),
                  *((_WORD *)SpinLock + 57),
                  *((_QWORD *)SpinLock + 3),
                  *((_QWORD *)SpinLock + 86),
                  0,
                  0,
                  v23,
                  0,
                  v35,
                  0LL) >= 0 )
      {
        (*(void (__fastcall **)(PSLIST_ENTRY))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 104LL))(v17);
      }
      else
      {
        *((_DWORD *)&v17[1].Next + 2) = -1071443953;
        v31 = KfRaiseIrql(2u);
        if ( (unsigned __int8)TcpOffloadComplete(v17) )
          TcpOffloadScheduleFlushDelayQueue();
        KeLowerIrql(v31);
      }
    }
  }
}
