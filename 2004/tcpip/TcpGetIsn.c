/*
 * XREFs of TcpGetIsn @ 0x1C010C9B8
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpUpdateIsnPartition @ 0x1C0003834 (TcpUpdateIsnPartition.c)
 *     MD5ComputeTransform @ 0x1C0004B1C (MD5ComputeTransform.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C010C7F4 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpGetIsn(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int16 a4,
        __int16 a5,
        int a6,
        unsigned int a7,
        unsigned __int32 a8)
{
  __int64 v8; // rbx
  unsigned int v13; // edi
  unsigned __int8 v14; // si
  int *v15; // r14
  volatile signed __int32 *v16; // rbx
  int updated; // esi
  signed __int32 v18; // edi
  char *v19; // rbx
  char *v20; // rbx
  __int16 v21; // ax
  int v23; // [rsp+68h] [rbp+20h] BYREF

  v8 = a7;
  TcpTimerUpdateOnDemandQuotas((_DWORD *)TimerTable + 102 * a7, a8);
  v13 = 0;
  v14 = a6 & 3;
  v15 = *(int **)(*(_QWORD *)(a1 + 24) + 8 * v8);
  v16 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12LL * (a6 & 3));
  if ( *((_DWORD *)v16 + 2) && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) > 1 )
  {
    v23 = 0;
    SystemPrng(&v23, 4LL);
    v13 = v23 & 0x1FFF | 0x2000;
  }
  else if ( v14 % KeQueryActiveProcessorCountEx(0xFFFFu) != a7 )
  {
    updated = TcpUpdateIsnPartition(v16, a8);
    if ( updated )
    {
      _InterlockedDecrement(v16 + 2);
      a6 = 0;
      SystemPrng(&a6, 4LL);
      v13 = updated * (a6 & 0x1FFF | 0x2000);
    }
  }
  v18 = _InterlockedExchangeAdd(v16, v13);
  memmove(v15 + 4, a2, *(unsigned __int16 *)(a1 + 20));
  v19 = (char *)v15 + *(unsigned __int16 *)(a1 + 20) + 16;
  memmove(v19, a3, *(unsigned __int16 *)(a1 + 22));
  v20 = &v19[*(unsigned __int16 *)(a1 + 22)];
  v21 = a5;
  *(_WORD *)v20 = a4;
  *((_WORD *)v20 + 1) = v21;
  return v18 + (unsigned int)MD5ComputeTransform(v15);
}
