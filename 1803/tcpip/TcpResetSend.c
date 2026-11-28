/*
 * XREFs of TcpResetSend @ 0x1C008ED0C
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C002DFD4 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C00FDB2C (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v9; // r12
  KSPIN_LOCK *v10; // rbx
  bool v11; // sf
  char v12; // r15
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rcx
  _BYTE *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // r12
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 MicrosecondCount; // rax
  _WORD v28[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v29[34]; // [rsp+48h] [rbp-C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = LockArray_high;
  v10 = &TimerTable[51 * LockArray_high];
  if ( a6
    || (v11 = *((_DWORD *)v10 + 97) - 1 < 0, --*((_DWORD *)v10 + 97), !v11)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v11 = *((_DWORD *)v10 + 97) - 1 < 0,
        --*((_DWORD *)v10 + 97),
        !v11) )
  {
    v12 = 20;
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL, 8LL);
    v17 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v14, v16) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 10LL) + *(_QWORD *)(v17 + 16) + 16LL) = 0LL;
      v18 = *(_QWORD *)(v17 + 8);
      v19 = *(_QWORD *)(v18 + 8);
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v20 = *(_BYTE **)(v19 + 24);
      else
        v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v21 = *(unsigned int *)(v18 + 16);
      *(_WORD *)&v20[v21] = *(_WORD *)(a1 + 2);
      *(_WORD *)&v20[v21 + 2] = *(_WORD *)a1;
      if ( (*(_BYTE *)(a1 + 13) & 0x10) != 0 )
      {
        v12 = 4;
        *(_DWORD *)&v20[v21 + 4] = *(_DWORD *)(a1 + 8);
        *(_DWORD *)&v20[v21 + 8] = *(_DWORD *)(a1 + 8);
      }
      else
      {
        *(_DWORD *)&v20[v21 + 4] = 0;
        *(_DWORD *)&v20[v21 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a1 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a1 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a1 + 4)));
      }
      v20[v21 + 13] = v12;
      v20[v21 + 12] = 80;
      *(_DWORD *)&v20[v21 + 14] = 0;
      *(_WORD *)&v20[v21 + 18] = 0;
      v22 = v9 << 7;
      ++*(_QWORD *)(v22 + a2[16] + 32);
      ++*(_DWORD *)(v22 + a2[16] + 44);
      v28[0] = *(_WORD *)&v20[v21];
      v28[1] = *(_WORD *)&v20[v21 + 2];
      memset(v29, 0, 0xD8uLL);
      LOWORD(v29[7]) = 6;
      v29[2] = v28;
      HIDWORD(v29[7]) = 4 * ((unsigned __int8)v20[v21 + 12] >> 4);
      v23 = *(__int64 **)(a3 + 8);
      v29[16] = a3;
      v29[0] = v17;
      v29[10] = 0LL;
      v24 = *v23;
      v29[20] = a4;
      LODWORD(v29[19]) = a5;
      LOWORD(v29[6]) = 16;
      v25 = a2[6];
      v29[21] = v24;
      v26 = a2[5];
      *(_QWORD *)((char *)&v29[8] + 4) = 0LL;
      v29[3] = 0LL;
      v29[1] = 0LL;
      LOWORD(v29[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v25 + 16))(v26, v29);
    }
  }
  return result;
}
