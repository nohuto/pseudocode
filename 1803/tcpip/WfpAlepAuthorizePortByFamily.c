/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C004911C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C012AD2C (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C008D59C (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  volatile signed __int32 *v12; // r15
  char v13; // r13
  __int64 v14; // r14
  __int64 v15; // rcx
  PVOID PoolWithTag; // rdi
  __int64 result; // rax
  unsigned int **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rax
  _BYTE v23[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v24; // [rsp+A2h] [rbp-7Eh]
  int v25; // [rsp+A4h] [rbp-7Ch]
  int v26; // [rsp+A8h] [rbp-78h]
  int IsLayerEmpty; // [rsp+ACh] [rbp-74h]
  int v28; // [rsp+B0h] [rbp-70h]
  __int64 v29; // [rsp+B8h] [rbp-68h]
  int v30; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-58h]
  __int64 v32; // [rsp+D0h] [rbp-50h]
  void *v33; // [rsp+D8h] [rbp-48h]
  _DWORD v34[10]; // [rsp+E0h] [rbp-40h] BYREF
  char v35; // [rsp+178h] [rbp+58h]

  v35 = a6 & 1;
  v24 = a4;
  v32 = a9;
  v23[0] = 0;
  if ( a4 == 2 )
  {
    v28 = 36;
    v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      if ( a2 )
        WfpAleSetBoundLocalAddress(a1, a2);
      *(_WORD *)(a1 + 42) = a3;
      return 0LL;
    }
    v33 = &unk_1C01B1A90;
    if ( !a2 )
    {
      LODWORD(v31) = 0;
LABEL_5:
      v25 = 0;
      v13 = 0;
      v26 = 0;
      v29 = 0LL;
      v30 = 0;
      goto LABEL_6;
    }
    v18 = *(unsigned int ***)(a2 + 16);
    v30 = 3;
    LODWORD(v31) = _byteswap_ulong(**v18);
    goto LABEL_28;
  }
  v12 = (volatile signed __int32 *)&unk_1C01EA434;
  LOWORD(v28) = 38;
  IsLayerEmpty = KfdIsLayerEmpty(38LL);
  if ( !(_BYTE)IsLayerEmpty || *(_DWORD *)(a1 + 24) == 17 || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v33 = &unk_1C01B1AB6;
    if ( !a2 )
    {
      v31 = 0LL;
      goto LABEL_5;
    }
    v21 = *(__int64 **)(a2 + 16);
    v30 = 11;
    v31 = *v21;
LABEL_28:
    v19 = *(_QWORD *)(a2 + 8);
    v13 = *(_BYTE *)(a2 + 24);
    v29 = *(_QWORD *)(v19 + 16);
    v20 = *(_QWORD *)(v19 + 40);
    v26 = *(_DWORD *)(v20 + 20);
    v25 = *(_DWORD *)(v20 + 24);
LABEL_6:
    v14 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v22 = WfpReportSysErrorAsNtStatus(v15, "ExAllocatePoolWithTag", 3221225495LL);
      v14 = v22;
      if ( v22 )
        WfpReportError(v22, (int)"WfpPoolAllocNonPaged");
    }
    if ( !v14 )
    {
      memset(PoolWithTag, 0, 0x150uLL);
      *((_DWORD *)PoolWithTag + 3) = 0;
      *((_QWORD *)PoolWithTag + 5) = a7;
      *((_QWORD *)PoolWithTag + 4) = a8;
      *((_WORD *)PoolWithTag + 109) = v24;
      *((_WORD *)PoolWithTag + 110) = a5;
      *((_QWORD *)PoolWithTag + 28) = v32;
      *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizePortCompletion;
      *((_QWORD *)PoolWithTag + 2) = a1;
      *((_QWORD *)PoolWithTag + 26) = a2;
      *((_WORD *)PoolWithTag + 108) = a3;
      *((_QWORD *)PoolWithTag + 7) = v12;
      if ( !v35 )
        *((_BYTE *)PoolWithTag + 72) = 1;
      memset(v34, 0, sizeof(v34));
      v34[0] = 4097;
      LODWORD(v14) = WfpAlepAuthorizeOrClassifyPort(
                       a1,
                       (unsigned __int16)v28,
                       v24,
                       (_DWORD)v33,
                       a2,
                       (__int64)&v30,
                       a3,
                       v13,
                       v29,
                       v26,
                       v25,
                       (__int64)PoolWithTag,
                       0,
                       0,
                       IsLayerEmpty,
                       v35,
                       v32,
                       (__int64)v23,
                       (__int64)v34);
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    result = (unsigned int)v14;
    if ( (int)v14 < 0 )
    {
      _InterlockedIncrement(v12);
    }
    else if ( v23[0] )
    {
      return 259LL;
    }
    return result;
  }
  if ( a2 )
    WfpAleSetBoundLocalAddress(a1, a2);
  *(_WORD *)(a1 + 42) = a3;
  return 0LL;
}
