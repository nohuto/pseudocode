/*
 * XREFs of TcpCreateSynTcb @ 0x1C01439A4
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C001FC6C (TcpipEvaluateTlFilter.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpValidateSynOptions @ 0x1C0099310 (TcpValidateSynOptions.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00E36CC (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     TcpipTraceActivityIDStart @ 0x1C013EF24 (TcpipTraceActivityIDStart.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01432FC (TcpApplySynOptionsToSynTcb.c)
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
  unsigned int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // si
  __int64 v17; // rdi
  PSLIST_ENTRY v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v22; // r10d
  char v23; // al
  char v24; // cl
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned int v29; // eax
  char v30; // cl
  char v31; // cl
  char v32[8]; // [rsp+20h] [rbp-D8h]
  _QWORD v34[6]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v35[5]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int128 v36; // [rsp+A8h] [rbp-50h] BYREF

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
  v24 = v23 & 0xF7;
  v25 = v23 | 8;
  if ( *(_QWORD *)(a1 + 40) != a2 )
    v24 = v25;
  *((_QWORD *)&v18[5].Next + 1) = a1;
  BYTE2(v18[8].Next) = v24;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v22);
  v26 = *((_QWORD *)&v18[4].Next + 1);
  v18[5].Next = a7;
  v34[3] = a7;
  v34[0] = *(_QWORD *)(v26 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v26 + 48) + 152LL))(v34);
  memmove(&v18[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v18[4].Next + 1) + 72LL));
  *((_DWORD *)&v18[7].Next + 2) = a9;
  v28 = (__int64)&v18[7].Next + 14;
  *((_WORD *)&v18[7].Next + 6) = a5;
  *((_WORD *)&v18[7].Next + 7) = a6;
  *((_QWORD *)&v18[3].Next + 1) = a4;
  v18[2].Next = a3;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v18[4].Next + 1) + 24LL) == 23 )
  {
    RngGetBufferRngPool(
      (__int64)PartitionTable + 152 * (unsigned __int16)(PartitionMask & (unsigned __int16)a3) + 56,
      v27,
      (__int64)&v18[9].Next + 12);
    v28 = (__int64)&v18[7].Next + 14;
  }
  LOBYTE(v18[8].Next) = 2;
  v29 = *(_DWORD *)(a10 + 4);
  BYTE3(v18[8].Next) |= 2u;
  v30 = BYTE3(v18[8].Next);
  *((_DWORD *)&v18[8].Next + 2) = _byteswap_ulong(v29) + 1;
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
                                                   v28,
                                                   *(PEPROCESS *)(*((_QWORD *)&v18[5].Next + 1) + 48LL)))) & 4;
    v30 = BYTE3(v18[8].Next);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v30 & 4) != 0)
    && (byte_1C0206F36 & 8) != 0 )
  {
    v36 = (unsigned __int64)v18;
    *(_DWORD *)v32 = (int)(*((_DWORD *)&v18[10].Next + 2) << 8) >> 8;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v27,
      (const GUID *)&v36,
      v18,
      *(_QWORD *)v32,
      L"Initializing Template SYNTCB");
  }
  v31 = BYTE2(v18[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
  BYTE2(v18[8].Next) = v31;
  if ( v31 < 0 && (*(_BYTE *)(a10 + 13) & 0xC0) == 0xC0 )
    v16 = 0x80;
  BYTE2(v18[8].Next) = v16 | v31 & 0x7F;
  TcpValidateSynOptions(a10, v35);
  TcpApplySynOptionsToSynTcb((__int64)v18, v35);
  return v18;
}
