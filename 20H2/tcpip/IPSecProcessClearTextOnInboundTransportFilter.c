/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0243814
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0241BA8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C004E7E4 (WfpGetTickCount.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0125AE8 (WfpOptionalGetCachedTupleContext.c)
 *     GetTupleStateAuthFwCount @ 0x1C013E1E0 (GetTupleStateAuthFwCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184B30 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0185730 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0251358 (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        int a1,
        __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rsi
  char v11; // r13
  char v12; // r9
  __int64 v13; // r14
  char v14; // bl
  __int16 v15; // r15
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 matched; // rax
  __int64 v21; // rax
  unsigned __int32 *v22; // rcx
  unsigned __int32 *v23; // r8
  int v24; // eax
  unsigned __int64 v25; // r9
  unsigned __int64 TickCount; // rax
  __int64 v27; // rbx
  unsigned __int32 v29; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int32 v30; // [rsp+5Ch] [rbp-35h] BYREF
  volatile signed __int32 *v31; // [rsp+60h] [rbp-31h] BYREF
  __int128 v32[7]; // [rsp+68h] [rbp-29h] BYREF
  struct _LOCK_STATE_EX v33; // [rsp+E8h] [rbp+57h] BYREF
  char v34; // [rsp+EBh] [rbp+5Ah]
  __int64 v35; // [rsp+F8h] [rbp+67h]

  v35 = a3;
  v34 = HIBYTE(a1);
  *(_WORD *)&v33.OldIrql = 0;
  v33.Flags = 0;
  memset(v32, 0, 0x40uLL);
  v31 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v32);
  v13 = **(_QWORD **)(a3 + 8);
  if ( v13 )
    v14 = *(_BYTE *)(v13 + 168) & 1;
  else
    v14 = v12;
  v15 = 2;
  if ( !v14 && (*(_BYTE *)(a4 + 48) & 2) != 0 )
  {
    if ( v13 )
    {
      v16 = *(_DWORD *)(v13 + 32);
      if ( (v16 & 0x100000) != 0 && (*(_DWORD *)(v13 + 168) & 0x100) != 0 && (v16 & 0x200000) == 0 )
      {
        v17 = IPSecUpcallNotifyClearTextResponse(v32);
        v19 = 0LL;
        v10 = v17;
        if ( v17 )
          goto LABEL_38;
        *(_DWORD *)(v13 + 252) = 0;
      }
    }
    if ( !(unsigned int)GetTupleStateAuthFwCount() )
      goto LABEL_38;
    v11 = 1;
  }
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v33);
  matched = IPSecDetermineSaMatchInbound(*(_QWORD *)a4, v32, (KSPIN_LOCK *)v13, (__int64)&v31);
  v9 = v31;
  v10 = matched;
  if ( !matched )
    IPSecRefOffloadParams(12LL, v31);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v33);
  v19 = 0LL;
  if ( v10 )
  {
    v21 = *(_QWORD *)(a4 + 48);
    if ( (v21 & 1) != 0 && ((v21 & 2) == 0 || !v14) )
    {
      v10 = 0LL;
      goto LABEL_38;
    }
LABEL_36:
    v10 = WfpReportAppErrorAsNtStatus(v18, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
LABEL_37:
    v19 = 0LL;
    goto LABEL_38;
  }
  v18 = *((unsigned int *)v9 + 126);
  if ( (v18 & 0x40000000) == 0 || (*(_BYTE *)(a4 + 48) & 2) == 0 )
  {
    if ( (v18 & 0x1000) != 0 && WfpGetTickCount() < *((_QWORD *)v9 + 35) )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 52, v25);
      _InterlockedIncrement(v31 + 106);
      TickCount = WfpGetTickCount();
      v18 = (__int64)v31;
      _InterlockedExchange64((volatile __int64 *)v31 + 51, TickCount);
      v9 = v31;
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  if ( v13 && (unsigned int)GetTupleStateAuthFwCount() )
  {
    v30 = v19;
    v29 = v19;
    if ( LODWORD(v32[0]) == 4 )
    {
      v22 = &v29;
      v29 = _byteswap_ulong(DWORD1(v32[0]));
      v23 = &v30;
      v30 = _byteswap_ulong(DWORD2(v32[0]));
    }
    else
    {
      v15 = 23;
      v22 = (unsigned __int32 *)v32 + 1;
      v23 = (unsigned __int32 *)&v32[1] + 1;
    }
    v24 = v19;
    if ( *((_DWORD *)v9 + 30) == 4 && (*((_WORD *)v9 + 515) != (_WORD)v19 || *((_WORD *)v9 + 514) != (_WORD)v19) )
      v24 = 1;
    WfpOptionalGetCachedTupleContext(
      v13,
      BYTE8(v32[3]),
      v15,
      __ROR2__(WORD2(v32[3]), 8),
      __ROR2__(WORD3(v32[3]), 8),
      v23,
      v22,
      a5,
      *(_DWORD *)(v35 + 44),
      v24);
    goto LABEL_37;
  }
LABEL_38:
  if ( v9 )
  {
    IPSecDeRefSa(v18, &v31);
    v19 = 0LL;
  }
  v27 = v19;
  if ( !v11 )
    v27 = v10;
  if ( v27 )
    _InterlockedIncrement(&dword_1C0204C34);
  else
    *a6 = 4098;
  if ( v27 )
    WfpReportErrorIPSec(v27, "IPSecProcessClearTextOnInboundTransportFilter");
  return v27;
}
