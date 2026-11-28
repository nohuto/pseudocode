/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C00071CC
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleCaptureTokenInformation @ 0x1C00070E0 (WfpAleCaptureTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(_QWORD *a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  char v6; // r12
  PACCESS_TOKEN v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  HANDLE v11; // r14
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  PVOID v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r14
  struct _KPROCESS **v19; // r8
  ULONG_PTR v20; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v25; // rcx
  char v26; // r9
  unsigned __int32 v27; // edx
  char v28; // al
  _DWORD *v29; // rcx
  int v31; // [rsp+40h] [rbp-B8h]
  BOOLEAN CopyOnOpen[4]; // [rsp+44h] [rbp-B4h] BYREF
  int v33; // [rsp+48h] [rbp-B0h]
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-ACh] BYREF
  PVOID TokenInformation; // [rsp+50h] [rbp-A8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v36; // [rsp+58h] [rbp-A0h]
  PACCESS_TOKEN v37; // [rsp+60h] [rbp-98h]
  __int64 v38; // [rsp+68h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-88h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+78h] [rbp-80h] BYREF
  struct _KPROCESS *v41; // [rsp+80h] [rbp-78h]
  HANDLE Handle; // [rsp+88h] [rbp-70h] BYREF
  HANDLE v43; // [rsp+90h] [rbp-68h]
  struct _KPROCESS *v44; // [rsp+98h] [rbp-60h] BYREF
  ULONG_PTR v45; // [rsp+A0h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-50h] BYREF
  volatile signed __int32 *v48; // [rsp+108h] [rbp+10h]
  __int64 v49; // [rsp+110h] [rbp+18h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+118h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  v37 = 0LL;
  v31 = 0;
  v33 = 0;
  v36 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v41 = a2;
  if ( CurrentThread )
  {
    v7 = PsReferenceImpersonationToken(CurrentThread, CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
    v37 = v7;
    if ( v7 )
    {
      v6 = 1;
      v31 = 2;
      v33 = 2;
      v10 = WfpAleCaptureTokenInformation((__int64)a1, v7);
      if ( v10 )
        goto LABEL_53;
    }
  }
  else
  {
    v6 = 0;
    CurrentThread = KeGetCurrentThread();
  }
  if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
    v8 = 0LL;
  else
    v8 = *((_QWORD *)CurrentThread + 30);
  if ( v8 )
    a1[88] = *(_QWORD *)(v8 + 5920);
  if ( v6 )
  {
    v17 = 8LL;
  }
  else
  {
    v7 = PsReferencePrimaryToken(a2);
    if ( !v7 )
    {
      v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAleCaptureSecurityInformation", 3221225596LL);
      goto LABEL_53;
    }
    v6 = 1;
    v31 = 1;
    v39 = 0LL;
    LOBYTE(v49) = 1;
    v10 = 0LL;
    v11 = 0LL;
    v43 = 0LL;
    v12 = ObOpenObjectByPointer(v7, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
    if ( v12 )
    {
      v10 = WfpReportSysErrorAsNtStatus(v13, "ObOpenObjectByPointer", v12);
    }
    else
    {
      v11 = Handle;
      v43 = Handle;
    }
    if ( v10 )
    {
      WfpReportError(v10, (int)"WfpAleOpenTokenObjectByPointer");
    }
    else
    {
      v10 = 0LL;
      TokenInformation = 0LL;
      v38 = ALE_LUID_NULL;
      v14 = SeQueryInformationToken(v7, TokenStatistics, &TokenInformation);
      if ( v14 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v15, "SeQueryInformationToken", v14);
        v16 = TokenInformation;
      }
      else
      {
        v16 = TokenInformation;
        v38 = *((_QWORD *)TokenInformation + 6);
      }
      if ( v16 )
        ExFreePoolWithTag(v16, 0);
      if ( !v10 )
      {
        v10 = WfpAleAcquireTokenInformationFromToken(v7, (__int64)&v49);
        if ( !v10 )
          a1[62] = v39;
      }
    }
    if ( v11 && (_BYTE)v49 )
      ObCloseHandle(v11, 0);
    if ( v10 )
    {
      WfpReportError(v10, (int)"WfpAleCaptureTokenInformation");
      goto LABEL_53;
    }
    v17 = 8LL;
    _InterlockedOr((volatile signed __int32 *)(a1[62] + 8LL), 4u);
  }
  v44 = a2;
  v18 = 0LL;
  v19 = &v44;
  do
  {
    v18 = *(unsigned __int8 *)v19 + 37 * v18;
    v19 = (struct _KPROCESS **)((char *)v19 + 1);
    --v17;
  }
  while ( v17 );
  v20 = (v18 << gAleNumHashEntryBits) | 3;
  v45 = v20;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v22 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v22 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v22 = 4;
    v20 = v45;
  }
  v10 = 0LL;
  v23 = 0LL;
  if ( !v20 )
    v20 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v20, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( (struct _KPROCESS *)i[-4].Linkage.Flink == a2 )
    {
      v23 = i - 4;
      break;
    }
  }
  if ( v23 )
    v36 = v23;
  else
    v10 = WfpReportSysErrorAsNtStatus(v25, "WfpAlepLookupProcessInformation", 3221226021LL);
  if ( !v10 )
  {
    v48 = (volatile signed __int32 *)&v36[3];
    v26 = BYTE5(v36[3].Linkage.Flink);
    while ( 1 )
    {
      v27 = *v48;
      if ( (*v48 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
        break;
      v25 = *v48 & 3 | ((*v48 & 0xFFFFFFFC) + 4);
      if ( v27 == _InterlockedCompareExchange(v48, v25, v27) )
      {
        v28 = 1;
        goto LABEL_46;
      }
    }
    v28 = 0;
LABEL_46:
    if ( !v28 )
      v10 = WfpReportSysErrorAsNtStatus(v25, "WfpAleAcquireProcessInformation", 3221226021LL);
  }
  if ( gWfpPerProContext )
  {
    v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v29 == 4 )
      *v29 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( !v10 )
    a1[61] = v36;
LABEL_53:
  if ( v6 )
  {
    if ( v31 == 1 )
      PsDereferencePrimaryToken(v7);
    else
      PsDereferenceImpersonationToken(v7);
  }
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleCaptureSecurityInformation");
  return v10;
}
