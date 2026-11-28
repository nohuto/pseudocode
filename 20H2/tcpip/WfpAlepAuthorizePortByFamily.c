/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C006E7FC
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C01331F4 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C009A664 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        _WORD *SpinLock,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  volatile signed __int32 *v12; // r15
  __int64 v13; // r13
  char v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  PVOID PoolWithTag; // r14
  __int16 v18; // dx
  __int16 v19; // r8
  __int64 v20; // rcx
  __int64 *v22; // rax
  unsigned int **v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  char v27; // [rsp+A0h] [rbp-80h] BYREF
  int v28; // [rsp+A4h] [rbp-7Ch]
  int v29; // [rsp+A8h] [rbp-78h]
  __int16 v30; // [rsp+ACh] [rbp-74h]
  __int16 v31; // [rsp+AEh] [rbp-72h]
  int IsLayerEmpty; // [rsp+B0h] [rbp-70h]
  int v33; // [rsp+B4h] [rbp-6Ch]
  void *v34; // [rsp+B8h] [rbp-68h]
  __int64 v35[2]; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-50h]
  __int64 v37[2]; // [rsp+D8h] [rbp-48h] BYREF
  __int128 v38; // [rsp+E8h] [rbp-38h]
  __int64 v39; // [rsp+F8h] [rbp-28h]
  char v40; // [rsp+188h] [rbp+68h]

  v40 = a6 & 1;
  v31 = a4;
  v36 = a9;
  v30 = a3;
  v27 = 0;
  v39 = 0LL;
  *(_OWORD *)v35 = 0LL;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  if ( a4 == 2 )
  {
    v33 = 36;
    v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( (_BYTE)IsLayerEmpty && *((_DWORD *)SpinLock + 6) != 17 && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
LABEL_21:
      if ( a2 )
        WfpAleSetBoundLocalAddress(SpinLock, a2);
      SpinLock[21] = a3;
      LODWORD(v15) = 0;
      goto LABEL_12;
    }
    v34 = &unk_1C01CAE00;
    if ( !a2 )
      goto LABEL_4;
    v23 = *(unsigned int ***)(a2 + 16);
    LODWORD(v35[0]) = 3;
    LODWORD(v35[1]) = _byteswap_ulong(**v23);
  }
  else
  {
    v12 = (volatile signed __int32 *)&unk_1C02094F4;
    LOWORD(v33) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *((_DWORD *)SpinLock + 6) != 17 && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
      goto LABEL_21;
    v34 = &unk_1C01CAE26;
    if ( !a2 )
    {
LABEL_4:
      LOBYTE(v13) = 0;
      v14 = 0;
      v29 = 0;
      v28 = 0;
      goto LABEL_5;
    }
    v22 = *(__int64 **)(a2 + 16);
    LODWORD(v35[0]) = 11;
    v35[1] = *v22;
  }
  v24 = *(_QWORD *)(a2 + 8);
  v14 = *(_BYTE *)(a2 + 24);
  v25 = *(_QWORD *)(v24 + 48);
  v13 = *(_QWORD *)(v24 + 16);
  v29 = *(_DWORD *)(v25 + 20);
  v28 = *(_DWORD *)(v25 + 24);
LABEL_5:
  v15 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v26 = WfpReportSysErrorAsNtStatus(v16, "ExAllocatePoolWithTag", 3221225495LL);
    v15 = v26;
    if ( v26 )
      WfpReportError(v26, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v15 )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    v18 = v30;
    v19 = v31;
    v20 = v36;
    *((_QWORD *)PoolWithTag + 5) = a7;
    *((_QWORD *)PoolWithTag + 4) = a8;
    *((_WORD *)PoolWithTag + 114) = a5;
    *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizePortCompletion;
    *((_QWORD *)PoolWithTag + 2) = SpinLock;
    *((_QWORD *)PoolWithTag + 27) = a2;
    *((_WORD *)PoolWithTag + 112) = v18;
    *((_WORD *)PoolWithTag + 113) = v19;
    *((_QWORD *)PoolWithTag + 29) = v20;
    *((_QWORD *)PoolWithTag + 7) = v12;
    if ( !v40 )
      *((_BYTE *)PoolWithTag + 80) = 1;
    LODWORD(v37[0]) = 4097;
    LODWORD(v15) = WfpAlepAuthorizeOrClassifyPort(
                     (PKSPIN_LOCK)SpinLock,
                     a2,
                     (__int64)v35,
                     v18,
                     v14,
                     v13,
                     v29,
                     v28,
                     (__int64)PoolWithTag,
                     0,
                     0,
                     IsLayerEmpty,
                     v40,
                     v20,
                     (__int64)&v27,
                     (__int64)v37);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_12:
  if ( (int)v15 < 0 )
  {
    if ( v12 )
      _InterlockedIncrement(v12);
  }
  else if ( v27 )
  {
    LODWORD(v15) = 259;
  }
  return (unsigned int)v15;
}
