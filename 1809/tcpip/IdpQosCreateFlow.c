/*
 * XREFs of IdpQosCreateFlow @ 0x1C0251C98
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0251EC4 (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpStartTimer @ 0x1C00B9614 (WfpStartTimer.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpGetTickCount @ 0x1C00BB5CC (WfpGetTickCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0174FD0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0175048 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 *     IdpQosComputeHashSignature @ 0x1C0251C60 (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x1C0251F98 (IdpQosCreatePacerHandle.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2)
{
  char *v3; // rbx
  int v5; // r15d
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rax
  __int64 PacerHandle; // rdi
  __int64 v10; // rcx
  void *v12[3]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0LL;
  memset(v12, 0, sizeof(v12));
  v5 = 0;
  v6 = -*(_QWORD *)(a1 + 12);
  if ( !v6 )
    v6 = -*(_QWORD *)(a1 + 20);
  if ( v6 )
  {
    v7 = 1;
    if ( qword_1C0202948 >= (unsigned __int64)*(unsigned int *)(a2 + 56) )
    {
      PacerHandle = WfpReportAppErrorAsNtStatus(v6, (int)"IdpQosCreateFlow", -1070170106);
      goto LABEL_16;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, v12);
  v3 = (char *)v12[0];
  PacerHandle = v8;
  if ( !v8 )
  {
    memset(v12[0], 0, 0x108uLL);
    *((_OWORD *)v3 + 14) = *(_OWORD *)a1;
    *((_QWORD *)v3 + 30) = *(_QWORD *)(a1 + 16);
    *((_DWORD *)v3 + 62) = *(_DWORD *)(a1 + 24);
    if ( v7 )
    {
      *((_QWORD *)v3 + 24) = WfpGetTickCount();
      *((_DWORD *)v3 + 50) = *(_DWORD *)(a2 + 4);
      *((_DWORD *)v3 + 52) = 2;
    }
    else
    {
      *((_DWORD *)v3 + 52) = 1;
      *((_DWORD *)v3 + 51) = 1;
    }
    *((_QWORD *)v3 + 2) = IdpQosComputeHashSignature();
    PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
    if ( !PacerHandle )
    {
      v5 = 1;
      WfpRestructureHashtable(&gIdpQosFlowTable);
      LOBYTE(v10) = *(_BYTE *)a1;
      PacerHandle = IdpQosCreatePacerHandle(v10, *(unsigned int *)(a1 + 4), v3 + 216);
      if ( !PacerHandle )
      {
        if ( !v7 )
          return PacerHandle;
        PacerHandle = WfpStartTimer(
                        (__int64)&IdpQosVerifyPerIPIdleCallback,
                        *((_DWORD *)v3 + 50),
                        (_LIST_ENTRY *)v3,
                        (_LIST_ENTRY *)&gIdpTimerManager,
                        (PKTIMER)(v3 + 24));
        if ( !PacerHandle )
        {
          _InterlockedIncrement64(&qword_1C0202948);
          v3 = (char *)v12[0];
LABEL_16:
          if ( !PacerHandle )
            return PacerHandle;
        }
      }
    }
  }
  if ( v3 )
  {
    if ( v5 )
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
    if ( *((_QWORD *)v3 + 27) )
      NetioDeleteQoSFlow();
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, v12);
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
