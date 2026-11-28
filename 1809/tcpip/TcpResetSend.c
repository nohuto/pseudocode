/*
 * XREFs of TcpResetSend @ 0x1C00C77F4
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C0141778 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v9; // r12
  KSPIN_LOCK *v10; // rbx
  bool v11; // sf
  char v12; // r15
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rcx
  _BYTE *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v26; // ecx
  _WORD v27[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v28[34]; // [rsp+48h] [rbp-C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = LockArray_high;
  v10 = &TimerTable[51 * LockArray_high];
  if ( a6
    || (v11 = *((_DWORD *)v10 + 97) - 1 < 0, --*((_DWORD *)v10 + 97), !v11)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v26 = *((_DWORD *)v10 + 97),
        result = (unsigned int)(v26 - 1),
        *((_DWORD *)v10 + 97) = result,
        v26 > 0) )
  {
    v12 = 20;
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               TcpSendNetBufferListPool,
               260LL,
               20LL,
               8LL,
               TcpSendDatagramsComplete,
               0LL);
    v15 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 10LL) + *(_QWORD *)(v15 + 16) + 16LL) = 0LL;
      v16 = *(_QWORD *)(v15 + 8);
      v17 = *(_QWORD *)(v16 + 8);
      if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
        v18 = *(_BYTE **)(v17 + 24);
      else
        v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
      v19 = *(unsigned int *)(v16 + 16);
      *(_WORD *)&v18[v19] = *(_WORD *)(a1 + 2);
      *(_WORD *)&v18[v19 + 2] = *(_WORD *)a1;
      if ( (*(_BYTE *)(a1 + 13) & 0x10) != 0 )
      {
        v12 = 4;
        *(_DWORD *)&v18[v19 + 4] = *(_DWORD *)(a1 + 8);
        *(_DWORD *)&v18[v19 + 8] = *(_DWORD *)(a1 + 8);
      }
      else
      {
        *(_DWORD *)&v18[v19 + 4] = 0;
        *(_DWORD *)&v18[v19 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a1 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a1 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a1 + 4)));
      }
      v18[v19 + 13] = v12;
      v18[v19 + 12] = 80;
      *(_DWORD *)&v18[v19 + 14] = 0;
      *(_WORD *)&v18[v19 + 18] = 0;
      v20 = v9 << 7;
      ++*(_QWORD *)(v20 + a2[16] + 32);
      ++*(_DWORD *)(v20 + a2[16] + 44);
      v27[0] = *(_WORD *)&v18[v19];
      v27[1] = *(_WORD *)&v18[v19 + 2];
      memset(v28, 0, 0xD8uLL);
      LOWORD(v28[7]) = 6;
      v28[2] = v27;
      HIDWORD(v28[7]) = 4 * ((unsigned __int8)v18[v19 + 12] >> 4);
      v21 = *(__int64 **)(a3 + 8);
      v28[16] = a3;
      v28[0] = v15;
      v28[10] = 0LL;
      v22 = *v21;
      v28[20] = a4;
      LODWORD(v28[19]) = a5;
      LOWORD(v28[6]) = 16;
      v23 = a2[6];
      v28[21] = v22;
      v24 = a2[5];
      *(_QWORD *)((char *)&v28[8] + 4) = 0LL;
      v28[3] = 0LL;
      v28[1] = 0LL;
      LOWORD(v28[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v23 + 16))(v24, v28);
    }
  }
  return result;
}
