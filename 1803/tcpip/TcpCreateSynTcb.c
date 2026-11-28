/*
 * XREFs of TcpCreateSynTcb @ 0x1C0105930
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     TcpipEvaluateTlFilter @ 0x1C0056E34 (TcpipEvaluateTlFilter.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C0094AE4 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     TcpipTraceActivityIDStart @ 0x1C00FA678 (TcpipTraceActivityIDStart.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01052DC (TcpApplySynOptionsToSynTcb.c)
 *     TcpValidateSynOptions @ 0x1C010FA80 (TcpValidateSynOptions.c)
 */

PSLIST_ENTRY __fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        const void *a8,
        int a9,
        __int64 a10)
{
  unsigned int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // si
  __int64 v17; // rdi
  PSLIST_ENTRY v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v22; // r10d
  char v23; // al
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // eax
  char v29; // cl
  char v30; // cl
  __int64 v31; // [rsp+20h] [rbp-D8h]
  _QWORD v33[6]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v34[5]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int128 v35; // [rsp+A8h] [rbp-50h] BYREF

  v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v14 = *((_QWORD *)SynTcbPool + 4);
  v15 = (unsigned int)(*(_DWORD *)SynTcbPool - 1);
  if ( v13 < *(_DWORD *)SynTcbPool )
    v15 = v13;
  v16 = 0;
  v17 = *(_QWORD *)(v14 + 8 * v15);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v14 + 8 * v15));
  ++*(_DWORD *)(v17 + 20);
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( !v18 )
  {
    ++*(_DWORD *)(v17 + 24);
    v18 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v17 + 48))(
                          *(unsigned int *)(v17 + 36),
                          *(unsigned int *)(v17 + 44),
                          *(unsigned int *)(v17 + 40),
                          v17);
  }
  if ( !v18 )
    return 0LL;
  TcpipTraceActivityIDStart((__int64)v18, 5, v19, v20);
  memset(v18, 0, 0xC8uLL);
  BYTE3(v18[8].Next) |= 4u;
  KeInitializeSpinLock((PKSPIN_LOCK)v18);
  *((_QWORD *)&v18[4].Next + 1) = a2;
  *((_DWORD *)&v18->Next + 2) = 1;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v23 = BYTE2(v18[8].Next);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v24 = v23 & 0xF7;
  else
    v24 = v23 | 8;
  BYTE2(v18[8].Next) = v24;
  *((_QWORD *)&v18[5].Next + 1) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v22);
  v25 = *((_QWORD *)&v18[4].Next + 1);
  v18[5].Next = a7;
  v33[3] = a7;
  v33[0] = *(_QWORD *)(v25 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v25 + 48) + 176LL))(v33);
  memmove(&v18[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v18[4].Next + 1) + 72LL));
  *((_DWORD *)&v18[7].Next + 2) = a9;
  v27 = (__int64)&v18[7].Next + 14;
  *((_WORD *)&v18[7].Next + 6) = a5;
  *((_WORD *)&v18[7].Next + 7) = a6;
  *((_QWORD *)&v18[3].Next + 1) = a4;
  v18[2].Next = a3;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v18[4].Next + 1) + 24LL) == 23 )
  {
    RngGetBufferRngPool(
      (__int64)PartitionTable + 152 * (unsigned __int16)(PartitionMask & (unsigned __int16)a3) + 56,
      v26,
      (__int64)&v18[9].Next + 12);
    v27 = (__int64)&v18[7].Next + 14;
  }
  LOBYTE(v18[8].Next) = 2;
  v28 = *(_DWORD *)(a10 + 4);
  BYTE3(v18[8].Next) |= 2u;
  v29 = BYTE3(v18[8].Next);
  *((_DWORD *)&v18[8].Next + 2) = _byteswap_ulong(v28) + 1;
  WORD2(v18[10].Next) = *(_WORD *)(a2 + 208);
  BYTE6(v18[10].Next) = *(_BYTE *)(a1 + 245);
  *((_DWORD *)&v18[10].Next + 2) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)&v18[10].Next + 2)) & 0xFFFFFF;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    BYTE3(v18[8].Next) ^= (BYTE3(v18[8].Next) ^ (4
                                               * TcpipEvaluateTlFilter(
                                                   *(_WORD *)(*((_QWORD *)&v18[4].Next + 1) + 24LL),
                                                   ***((_DWORD ***)&v18[5].Next->Next + 1),
                                                   (__int64)v18[5].Next[1].Next->Next,
                                                   (__int64)(&v18[6].Next + 1),
                                                   (__int64)&v18[7].Next + 12,
                                                   v27,
                                                   *(PEPROCESS *)(*((_QWORD *)&v18[5].Next + 1) + 48LL)))) & 4;
    v29 = BYTE3(v18[8].Next);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v29 & 4) != 0)
    && (dword_1C01E9F14 & 0x80000) != 0 )
  {
    v35 = (unsigned __int64)v18;
    LODWORD(v31) = (int)(*((_DWORD *)&v18[10].Next + 2) << 8) >> 8;
    McTemplateK0pqz(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      v26,
      (const GUID *)&v35,
      v18,
      v31,
      L"Initializing Template SYNTCB");
  }
  v30 = BYTE2(v18[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
  BYTE2(v18[8].Next) = v30;
  if ( v30 < 0 && (*(_BYTE *)(a10 + 13) & 0xC0) == 0xC0 )
    v16 = 0x80;
  BYTE2(v18[8].Next) = v16 | v30 & 0x7F;
  TcpValidateSynOptions(a10, v34);
  TcpApplySynOptionsToSynTcb((__int64)v18, v34);
  return v18;
}
