/*
 * XREFs of TcpCreateSynTcb @ 0x1C0145354
 * Callers:
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C0006C24 (TcpipEvaluateTlFilter.c)
 *     TcpValidateSynOptions @ 0x1C0063BD0 (TcpValidateSynOptions.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     TcpipTraceActivityIDStart @ 0x1C00813E4 (TcpipTraceActivityIDStart.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00D696C (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqz @ 0x1C013903C (McTemplateK0pqz.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0144C7C (TcpApplySynOptionsToSynTcb.c)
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
  unsigned int v13; // r8d
  unsigned int v14; // eax
  char v15; // si
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdi
  PSLIST_ENTRY v19; // rbx
  unsigned int v21; // r10d
  char v22; // al
  char v23; // cl
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // r11
  unsigned int v30; // eax
  char v31; // cl
  char v32; // cl
  char v33[8]; // [rsp+20h] [rbp-A9h]
  __int64 v35; // [rsp+58h] [rbp-71h] BYREF
  __int128 v36; // [rsp+60h] [rbp-69h]
  __int64 v37; // [rsp+70h] [rbp-59h]
  __int128 v38; // [rsp+78h] [rbp-51h]
  __int64 v39[5]; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int128 v40; // [rsp+B0h] [rbp-19h] BYREF

  memset(v39, 0, sizeof(v39));
  v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v14 = *(_DWORD *)SynTcbPool - 1;
  if ( v13 < *(_DWORD *)SynTcbPool )
    v14 = v13;
  v15 = 0;
  v16 = v14;
  v17 = *((_QWORD *)SynTcbPool + 4);
  v18 = *(_QWORD *)(v17 + 8 * v16);
  if ( !*(_BYTE *)(v18 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v17 + 8 * v16));
  ++*(_DWORD *)(v18 + 20);
  v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
  if ( !v19 )
  {
    ++*(_DWORD *)(v18 + 24);
    v19 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v18 + 48))(
                          *(unsigned int *)(v18 + 36),
                          *(unsigned int *)(v18 + 44),
                          *(unsigned int *)(v18 + 40),
                          v18);
  }
  if ( !v19 )
    return 0LL;
  TcpipTraceActivityIDStart((__int64)v19);
  memset(v19, 0, 0xC8uLL);
  BYTE3(v19[8].Next) |= 4u;
  KeInitializeSpinLock((PKSPIN_LOCK)v19);
  *((_QWORD *)&v19[4].Next + 1) = a2;
  *((_DWORD *)&v19->Next + 2) = 1;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v22 = BYTE2(v19[8].Next);
  v23 = v22 & 0xF7;
  v24 = v22 | 8;
  if ( *(_QWORD *)(a1 + 40) != a2 )
    v23 = v24;
  *((_QWORD *)&v19[5].Next + 1) = a1;
  BYTE2(v19[8].Next) = v23;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v21);
  v25 = *((_QWORD *)&v19[4].Next + 1);
  v19[5].Next = a7;
  v36 = 0LL;
  v35 = *(_QWORD *)(v25 + 40);
  v26 = *(_QWORD *)(v25 + 48);
  v38 = 0LL;
  v37 = (__int64)a7;
  (*(void (__fastcall **)(__int64 *))(v26 + 152))(&v35);
  memmove(&v19[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v19[4].Next + 1) + 72LL));
  v28 = (__int64)&v19[7].Next + 12;
  *((_DWORD *)&v19[7].Next + 2) = a9;
  v29 = (__int64)&v19[7].Next + 14;
  *((_WORD *)&v19[7].Next + 6) = a5;
  *((_WORD *)&v19[7].Next + 7) = a6;
  *((_QWORD *)&v19[3].Next + 1) = a4;
  v19[2].Next = a3;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v19[4].Next + 1) + 24LL) == 23 )
  {
    RngGetBufferRngPool(
      (__int64)PartitionTable + 192 * (unsigned __int16)(PartitionMask & (unsigned __int16)a3) + 80,
      v27,
      (__int64)&v19[9].Next + 12);
    v28 = (__int64)&v19[7].Next + 12;
    v29 = (__int64)&v19[7].Next + 14;
  }
  LOBYTE(v19[8].Next) = 2;
  v30 = *(_DWORD *)(a10 + 4);
  BYTE3(v19[8].Next) |= 2u;
  v31 = BYTE3(v19[8].Next);
  *((_DWORD *)&v19[8].Next + 2) = _byteswap_ulong(v30) + 1;
  WORD2(v19[10].Next) = *(_WORD *)(a2 + 208);
  BYTE6(v19[10].Next) = *(_BYTE *)(a1 + 253);
  *((_DWORD *)&v19[10].Next + 2) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)&v19[10].Next + 2)) & 0xFFFFFF;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    BYTE3(v19[8].Next) ^= (BYTE3(v19[8].Next) ^ (4
                                               * TcpipEvaluateTlFilter(
                                                   *(_WORD *)(*((_QWORD *)&v19[4].Next + 1) + 24LL),
                                                   ***((_DWORD ***)&v19[5].Next->Next + 1),
                                                   (__int64)v19[5].Next[1].Next->Next,
                                                   (__int64)(&v19[6].Next + 1),
                                                   v28,
                                                   v29,
                                                   *(PEPROCESS *)(*((_QWORD *)&v19[5].Next + 1) + 48LL)))) & 4;
    v31 = BYTE3(v19[8].Next);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v31 & 4) != 0)
    && (byte_1C020ACB6 & 8) != 0 )
  {
    *(_DWORD *)v33 = (int)(*((_DWORD *)&v19[10].Next + 2) << 8) >> 8;
    v40 = (unsigned __int64)v19;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v27,
      (const GUID *)&v40,
      v19,
      *(_QWORD *)v33,
      L"Initializing Template SYNTCB");
  }
  v32 = BYTE2(v19[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
  BYTE2(v19[8].Next) = v32;
  if ( v32 < 0 && (*(_BYTE *)(a10 + 13) & 0xC0) == 0xC0 )
    v15 = 0x80;
  BYTE2(v19[8].Next) = v15 | v32 & 0x7F;
  TcpValidateSynOptions(a10, v39);
  TcpApplySynOptionsToSynTcb((__int64)v19, v39);
  return v19;
}
