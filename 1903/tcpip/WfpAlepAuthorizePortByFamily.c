/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C000BF34
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C015FF14 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0090968 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        KSPIN_LOCK *SpinLock,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  char v12; // r14
  volatile signed __int32 *v14; // r15
  __int64 v15; // r13
  char v16; // r12
  __int64 v17; // rdi
  __int64 v18; // rcx
  PVOID PoolWithTag; // r14
  __int16 v20; // dx
  __int16 v21; // r8
  __int64 v22; // rcx
  unsigned int **v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rax
  char v29; // [rsp+A0h] [rbp-80h] BYREF
  int v30; // [rsp+A4h] [rbp-7Ch]
  int v31; // [rsp+A8h] [rbp-78h]
  __int16 v32; // [rsp+ACh] [rbp-74h]
  __int16 v33; // [rsp+AEh] [rbp-72h]
  int IsLayerEmpty; // [rsp+B0h] [rbp-70h]
  int v35; // [rsp+B4h] [rbp-6Ch]
  __int64 v36; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-60h]
  void *v38; // [rsp+C8h] [rbp-58h]
  __int64 v39; // [rsp+D0h] [rbp-50h]
  _DWORD v40[10]; // [rsp+D8h] [rbp-48h] BYREF
  char v41; // [rsp+178h] [rbp+58h]

  v39 = a9;
  v32 = a3;
  v33 = a4;
  v12 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v29 = 0;
  memset(v40, 0, sizeof(v40));
  v41 = a6 & 1;
  if ( a4 == 2 )
  {
    v14 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    v35 = 36;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( !(_BYTE)IsLayerEmpty || *((_DWORD *)SpinLock + 6) == 17 || (SpinLock[4] & 0x4000) != 0 )
    {
      v38 = &unk_1C01CD540;
      if ( !a2 )
        goto LABEL_4;
      v24 = *(unsigned int ***)(a2 + 16);
      LODWORD(v36) = 3;
      LODWORD(v37) = _byteswap_ulong(**v24);
      goto LABEL_21;
    }
  }
  else
  {
    v14 = (volatile signed __int32 *)&unk_1C020B8E4;
    LOWORD(v35) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( !(_BYTE)IsLayerEmpty || *((_DWORD *)SpinLock + 6) == 17 || (SpinLock[4] & 0x4000) != 0 )
    {
      v38 = &unk_1C01CD566;
      if ( !a2 )
      {
LABEL_4:
        LOBYTE(v15) = 0;
        v16 = 0;
        v31 = 0;
        v30 = 0;
        goto LABEL_5;
      }
      v27 = *(__int64 **)(a2 + 16);
      LODWORD(v36) = 11;
      v37 = *v27;
LABEL_21:
      v25 = *(_QWORD *)(a2 + 8);
      v16 = *(_BYTE *)(a2 + 24);
      v26 = *(_QWORD *)(v25 + 40);
      v15 = *(_QWORD *)(v25 + 16);
      v31 = *(_DWORD *)(v26 + 20);
      v30 = *(_DWORD *)(v26 + 24);
LABEL_5:
      v17 = 0LL;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
      if ( !PoolWithTag )
      {
        v28 = WfpReportSysErrorAsNtStatus(v18, (int)"ExAllocatePoolWithTag", -1073741801);
        v17 = v28;
        if ( v28 )
          WfpReportError(v28, (int)"WfpPoolAllocNonPaged");
      }
      if ( !v17 )
      {
        memset(PoolWithTag, 0, 0x158uLL);
        v20 = v32;
        v21 = v33;
        v22 = v39;
        *((_QWORD *)PoolWithTag + 5) = a7;
        *((_QWORD *)PoolWithTag + 4) = a8;
        *((_WORD *)PoolWithTag + 114) = a5;
        *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizePortCompletion;
        *((_QWORD *)PoolWithTag + 2) = SpinLock;
        *((_QWORD *)PoolWithTag + 27) = a2;
        *((_WORD *)PoolWithTag + 112) = v20;
        *((_WORD *)PoolWithTag + 113) = v21;
        *((_QWORD *)PoolWithTag + 29) = v22;
        *((_QWORD *)PoolWithTag + 7) = v14;
        if ( !v41 )
          *((_BYTE *)PoolWithTag + 80) = 1;
        v40[0] = 4097;
        LODWORD(v17) = WfpAlepAuthorizeOrClassifyPort(
                         SpinLock,
                         a2,
                         (__int64)&v36,
                         v20,
                         v16,
                         v15,
                         v31,
                         v30,
                         (__int64)PoolWithTag,
                         0,
                         0,
                         IsLayerEmpty,
                         v41,
                         v22,
                         (__int64)&v29,
                         (__int64)v40);
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      v12 = v29;
      goto LABEL_13;
    }
  }
  if ( a2 )
    WfpAleSetBoundLocalAddress(SpinLock, a2);
  *((_WORD *)SpinLock + 21) = a3;
  LODWORD(v17) = 0;
LABEL_13:
  if ( (int)v17 < 0 )
  {
    if ( v14 )
      _InterlockedIncrement(v14);
  }
  else if ( v12 )
  {
    LODWORD(v17) = 259;
  }
  return (unsigned int)v17;
}
