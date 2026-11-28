/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0043C90
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleCaptureTokenInformation @ 0x1C0043B60 (WfpAleCaptureTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0044240 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1C00E3F70 (WfpAleEndpointCreationAccessCheck.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(_QWORD *a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  char v6; // si
  PACCESS_TOKEN PrimaryToken; // r12
  PACCESS_TOKEN ClientToken; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  bool v11; // zf
  char v12; // r14
  __int64 v13; // rax
  HANDLE v14; // rsi
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  PVOID v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  struct _KPROCESS **v22; // r8
  ULONG_PTR v23; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v28; // rcx
  char v29; // r9
  unsigned __int32 v30; // edx
  _DWORD *v31; // rcx
  char v33; // [rsp+40h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX v34; // [rsp+44h] [rbp-B4h] BYREF
  PACCESS_TOKEN v35; // [rsp+48h] [rbp-B0h]
  PVOID TokenInformation; // [rsp+50h] [rbp-A8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // [rsp+58h] [rbp-A0h]
  __int64 v38; // [rsp+60h] [rbp-98h]
  PACCESS_TOKEN v39; // [rsp+68h] [rbp-90h]
  struct _KPROCESS *v40; // [rsp+70h] [rbp-88h]
  HANDLE Handle; // [rsp+78h] [rbp-80h] BYREF
  HANDLE v42; // [rsp+80h] [rbp-78h]
  struct _KPROCESS *v43; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v44; // [rsp+90h] [rbp-68h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-40h] BYREF
  struct _KPROCESS *v47; // [rsp+108h] [rbp+10h]
  volatile signed __int32 *v48; // [rsp+108h] [rbp+10h]

  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v37 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v47 = a2;
  v40 = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v39 = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v35 = SubjectContext.ClientToken;
  v10 = WfpAleEndpointCreationAccessCheck(a1, a2, &SubjectContext);
  if ( !v10 )
  {
    if ( CurrentThread )
    {
      v11 = ClientToken == 0LL;
      v12 = 1;
      if ( !v11 )
      {
        v6 = 1;
        v10 = WfpAleCaptureTokenInformation((__int64)a1, v35);
        if ( v10 )
          goto LABEL_69;
      }
    }
    else
    {
      v6 = 0;
      CurrentThread = KeGetCurrentThread();
      v12 = 1;
    }
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
      v13 = 0LL;
    else
      v13 = *((_QWORD *)CurrentThread + 30);
    if ( v13 )
      a1[88] = *(_QWORD *)(v13 + 5920);
    if ( v6 )
    {
      v20 = 8LL;
    }
    else
    {
      if ( !PrimaryToken )
      {
        v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAleCaptureSecurityInformation", 3221225596LL);
        goto LABEL_69;
      }
      v35 = 0LL;
      v33 = 1;
      v10 = 0LL;
      v14 = 0LL;
      v42 = 0LL;
      v15 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v15 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v16, "ObOpenObjectByPointer", v15);
      }
      else
      {
        v14 = Handle;
        v42 = Handle;
      }
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v10 = 0LL;
        TokenInformation = 0LL;
        v38 = ALE_LUID_NULL;
        v17 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v17 )
        {
          v10 = WfpReportSysErrorAsNtStatus(v18, "SeQueryInformationToken", v17);
          v19 = TokenInformation;
        }
        else
        {
          v19 = TokenInformation;
          v38 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v19 )
          ExFreePoolWithTag(v19, 0);
        if ( !v10 )
        {
          v10 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, v14, (__int64)&v33);
          if ( !v10 )
            a1[62] = v35;
        }
      }
      if ( v14 && v33 )
        ObCloseHandle(v14, 0);
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleCaptureTokenInformation");
        goto LABEL_69;
      }
      v20 = 8LL;
      _InterlockedOr((volatile signed __int32 *)(a1[62] + 8LL), 4u);
    }
    v43 = v47;
    v21 = 0LL;
    v22 = &v43;
    do
    {
      v21 = *(unsigned __int8 *)v22 + 37 * v21;
      v22 = (struct _KPROCESS **)((char *)v22 + 1);
      --v20;
    }
    while ( v20 );
    v23 = (v21 << gAleNumHashEntryBits) | 3;
    v44 = v23;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &v34, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v25 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v25 = 4;
      v23 = v44;
    }
    v10 = 0LL;
    v26 = 0LL;
    if ( !v23 )
      v23 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v23, &Context);
    if ( NextEntryHashTable )
    {
      while ( (struct _KPROCESS *)NextEntryHashTable[-4].Linkage.Flink != v47 )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_50;
      }
      v26 = NextEntryHashTable - 4;
    }
LABEL_50:
    if ( v26 )
      v37 = v26;
    else
      v10 = WfpReportSysErrorAsNtStatus(v28, "WfpAlepLookupProcessInformation", 3221226021LL);
    if ( !v10 )
    {
      v48 = (volatile signed __int32 *)&v37[3];
      v29 = BYTE5(v37[3].Linkage.Flink);
      while ( 1 )
      {
        v30 = *v48;
        if ( (*v48 & 2) != 0 || (v30 & 1) == 0 && (v29 || v30 < 4) )
          break;
        v28 = *v48 & 3 | ((*v48 & 0xFFFFFFFC) + 4);
        if ( v30 == _InterlockedCompareExchange(v48, v28, v30) )
          goto LABEL_62;
      }
      v12 = 0;
LABEL_62:
      if ( !v12 )
        v10 = WfpReportSysErrorAsNtStatus(v28, "WfpAleAcquireProcessInformation", 3221226021LL);
    }
    if ( gWfpPerProContext )
    {
      v31 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v31 == 4 )
        *v31 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v34);
    if ( !v10 )
      a1[61] = v37;
  }
LABEL_69:
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v10 )
    WfpReportError(v10, "WfpAleCaptureSecurityInformation");
  return v10;
}
