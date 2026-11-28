/*
 * XREFs of WfpAlepSecureSocketAddAsync @ 0x1C012CBB8
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C012C840 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IsRemoteAddressSet @ 0x1C012BF08 (IsRemoteAddressSet.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C012CE30 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C0136F1C (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketAddAsync(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r15
  UUID *v6; // r15
  __int64 result; // rax
  __int64 v8; // rcx
  const char *v9; // rdx
  int v10; // edx
  UUID v11; // xmm0
  int v12; // edx
  __int64 v13; // rax
  unsigned int *v14; // rdi
  int v15; // ecx
  __int64 v16; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rdi
  _QWORD v19[2]; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v20[7]; // [rsp+48h] [rbp-49h] BYREF

  memset(v20, 0, 0x68uLL);
  v2 = *((_QWORD *)&ListEntry[1].Next + 1);
  v19[0] = 0LL;
  v19[1] = v2 + 104;
  WfpAleIncrementWaitRefEx(v2 + 104, 1);
  v3 = v2;
  v4 = *(_QWORD *)(v2 + 128);
  if ( (*(_DWORD *)(v2 + 32) & 1) == 0 )
    v3 = *(_QWORD *)(v2 + 504);
  v5 = 12LL;
  if ( LOWORD(ListEntry[2].Next) != 2 )
    v5 = 28LL;
  v6 = (UUID *)(v4 + v5);
  LODWORD(result) = ExUuidCreate(v6);
  if ( (_DWORD)result == 1073872982 )
    LODWORD(result) = 0;
  if ( (_DWORD)result )
  {
    v9 = "ExUuidCreate";
    goto LABEL_33;
  }
  v10 = v20[2];
  *((_QWORD *)&v20[1] + 1) = L"Secure Socket Filters";
  *(_QWORD *)&v20[1] = L"Secure Socket";
  v11 = *v6;
  *(_QWORD *)&v20[5] = v4 + 44;
  *(_QWORD *)&v20[6] = v4 + 60;
  *((_QWORD *)&v20[5] + 1) = v4 + 76;
  v20[0] = v11;
  if ( *(_WORD *)(v3 + 42) )
  {
    v10 = LODWORD(v20[2]) | 8;
    LODWORD(v20[2]) |= 8u;
    WORD6(v20[4]) = __ROR2__(*(_WORD *)(v3 + 42), 8);
  }
  if ( *(_WORD *)(v2 + 44) )
  {
    v10 |= 0x10u;
    LODWORD(v20[2]) = v10;
    HIWORD(v20[4]) = __ROR2__(*(_WORD *)(v2 + 44), 8);
  }
  v12 = v10 | 1;
  BYTE8(v20[2]) = *(_BYTE *)(v2 + 24);
  LODWORD(v20[2]) = v12;
  if ( LOWORD(ListEntry[2].Next) == 2 )
  {
    DWORD1(v20[2]) = 0;
    v13 = *(_QWORD *)(v3 + 480);
    if ( v13 )
    {
      HIDWORD(v20[2]) = _byteswap_ulong(***(_DWORD ***)(v13 + 16));
      LODWORD(v20[2]) = v12 | 2;
    }
    v14 = (unsigned int *)(&ListEntry[3].Next + 1);
    if ( !IsRemoteAddressSet(&ListEntry[3].Next + 1) )
      v14 = *(unsigned int **)(v2 + 16);
    if ( v14 )
    {
      HIDWORD(v20[3]) = _byteswap_ulong(*v14);
LABEL_20:
      v15 = LODWORD(v20[2]) | 4;
      LODWORD(v20[2]) |= 4u;
      goto LABEL_28;
    }
  }
  else
  {
    DWORD1(v20[2]) = 1;
    v16 = *(_QWORD *)(v3 + 480);
    if ( v16 )
    {
      v17 = *(_OWORD *)**(_QWORD **)(v16 + 16);
      LODWORD(v20[2]) = v12 | 2;
      *(_OWORD *)((char *)&v20[2] + 12) = v17;
    }
    v18 = &ListEntry[3].Next + 1;
    if ( !IsRemoteAddressSet(&ListEntry[3].Next + 1) )
      v18 = *(_OWORD **)(v2 + 16);
    if ( v18 )
    {
      *(_OWORD *)((char *)&v20[3] + 12) = *v18;
      goto LABEL_20;
    }
  }
  v15 = v20[2];
LABEL_28:
  if ( (*(_DWORD *)(v4 + 128) & 2) != 0 )
    LODWORD(v20[2]) = v15 | 0x10000;
  if ( !WfpAleRetrieveEngineHandle(v19) )
  {
    result = FwpmSecureSocketAddAsync0(v19[0], v20, 0LL, WfpAlepSecureSocketAddComplete, ListEntry);
    if ( !(_DWORD)result )
      return result;
    v9 = "FwpmSecureSocketAddAsync0";
LABEL_33:
    result = WfpReportSysErrorAsNtStatus(v8, (int)v9, result);
    if ( !result )
      return result;
  }
  return WfpAlepSecureSocketAddComplete(ListEntry);
}
