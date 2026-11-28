/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C004E73C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C015E148 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00D7410 (WfpAleSetBoundLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        volatile signed __int32 *SpinLock,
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
  __int64 v15; // rsi
  __int64 v16; // rcx
  PVOID PoolWithTag; // r14
  __int16 v18; // si
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rax
  char v25; // [rsp+A0h] [rbp-80h] BYREF
  __int16 v26; // [rsp+A2h] [rbp-7Eh]
  int v27; // [rsp+A4h] [rbp-7Ch]
  int v28; // [rsp+A8h] [rbp-78h]
  __int16 v29; // [rsp+ACh] [rbp-74h]
  int IsLayerEmpty; // [rsp+B0h] [rbp-70h]
  int v31; // [rsp+B4h] [rbp-6Ch]
  __int64 v32; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-60h]
  __int64 v34; // [rsp+C8h] [rbp-58h]
  void *v35; // [rsp+D0h] [rbp-50h]
  _QWORD v36[3]; // [rsp+D8h] [rbp-48h] BYREF
  _DWORD v37[10]; // [rsp+F0h] [rbp-30h] BYREF
  char v38; // [rsp+188h] [rbp+68h]

  v38 = a6 & 1;
  v26 = a4;
  v34 = a9;
  v29 = a3;
  v25 = 0;
  if ( a4 == 2 )
  {
    v31 = 36;
    v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( (_BYTE)IsLayerEmpty && *((_DWORD *)SpinLock + 6) != 17 && (SpinLock[8] & 0x4000) == 0 )
    {
      if ( a2 )
      {
        *((_QWORD *)SpinLock + 60) = a2;
        v36[1] = 0LL;
        v36[2] = 0LL;
        v36[0] = a2;
        IppInspectReferenceLocalAddress(0LL, 0LL, v36);
        _InterlockedOr(SpinLock + 9, 0x10u);
      }
LABEL_24:
      *((_WORD *)SpinLock + 21) = a3;
      LODWORD(v15) = 0;
      goto LABEL_14;
    }
    v35 = &unk_1C01C98E0;
    if ( !a2 )
    {
      LODWORD(v33) = 0;
LABEL_6:
      v27 = 0;
      LOBYTE(v13) = 0;
      v28 = 0;
      v14 = 0;
      LODWORD(v32) = 0;
      goto LABEL_7;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    LODWORD(v32) = 3;
    LODWORD(v33) = _byteswap_ulong(**v20);
  }
  else
  {
    v12 = (volatile signed __int32 *)&unk_1C0207A54;
    LOWORD(v31) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *((_DWORD *)SpinLock + 6) != 17 && (SpinLock[8] & 0x4000) == 0 )
    {
      if ( a2 )
        WfpAleSetBoundLocalAddress(SpinLock, a2);
      goto LABEL_24;
    }
    v35 = &unk_1C01C9906;
    if ( !a2 )
    {
      v33 = 0LL;
      goto LABEL_6;
    }
    v23 = *(__int64 **)(a2 + 16);
    LODWORD(v32) = 11;
    v33 = *v23;
  }
  v21 = *(_QWORD *)(a2 + 8);
  v14 = *(_BYTE *)(a2 + 24);
  v22 = *(_QWORD *)(v21 + 40);
  v13 = *(_QWORD *)(v21 + 16);
  v28 = *(_DWORD *)(v22 + 20);
  v27 = *(_DWORD *)(v22 + 24);
LABEL_7:
  v15 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v24 = WfpReportSysErrorAsNtStatus(v16, "ExAllocatePoolWithTag", 3221225495LL);
    v15 = v24;
    if ( v24 )
      WfpReportError(v24, "WfpPoolAllocNonPaged");
  }
  if ( !v15 )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    *((_DWORD *)PoolWithTag + 3) = 0;
    v18 = v29;
    *((_QWORD *)PoolWithTag + 5) = a7;
    *((_QWORD *)PoolWithTag + 4) = a8;
    *((_WORD *)PoolWithTag + 113) = v26;
    *((_WORD *)PoolWithTag + 114) = a5;
    *((_QWORD *)PoolWithTag + 29) = v34;
    *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizePortCompletion;
    *((_QWORD *)PoolWithTag + 2) = SpinLock;
    *((_QWORD *)PoolWithTag + 27) = a2;
    *((_WORD *)PoolWithTag + 112) = v18;
    *((_QWORD *)PoolWithTag + 7) = v12;
    if ( !v38 )
      *((_BYTE *)PoolWithTag + 80) = 1;
    memset(v37, 0, sizeof(v37));
    v37[0] = 4097;
    LODWORD(v15) = WfpAlepAuthorizeOrClassifyPort(
                     (PKSPIN_LOCK)SpinLock,
                     a2,
                     (__int64)&v32,
                     v18,
                     v14,
                     v13,
                     v28,
                     v27,
                     (__int64)PoolWithTag,
                     0,
                     0,
                     IsLayerEmpty,
                     v38,
                     v34,
                     (__int64)&v25,
                     (__int64)v37);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_14:
  if ( (int)v15 < 0 )
  {
    if ( v12 )
      _InterlockedIncrement(v12);
  }
  else if ( v25 )
  {
    LODWORD(v15) = 259;
  }
  return (unsigned int)v15;
}
