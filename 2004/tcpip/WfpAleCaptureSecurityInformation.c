/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0010CA4
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0011500 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenInformation @ 0x1C007D564 (WfpAleCaptureTokenInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1C009FA40 (WfpAleEndpointCreationAccessCheck.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(_QWORD *a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  char v6; // bl
  PACCESS_TOKEN PrimaryToken; // r12
  PACCESS_TOKEN ClientToken; // r14
  __int64 v9; // rcx
  __int64 v10; // rdi
  bool v11; // zf
  char v12; // r14
  __int64 v13; // rax
  HANDLE v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  PVOID v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  struct _KPROCESS **v22; // rdx
  ULONG_PTR v23; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v28; // rcx
  char v29; // r9
  unsigned __int32 v30; // edx
  _DWORD *v31; // rcx
  char v33; // [rsp+40h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX v34; // [rsp+44h] [rbp-B4h] BYREF
  char *v35; // [rsp+48h] [rbp-B0h] BYREF
  PVOID TokenInformation; // [rsp+50h] [rbp-A8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // [rsp+58h] [rbp-A0h]
  HANDLE Handle; // [rsp+60h] [rbp-98h] BYREF
  __int64 v39; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-88h] BYREF
  PACCESS_TOKEN v41; // [rsp+90h] [rbp-68h]
  struct _KPROCESS *v42; // [rsp+98h] [rbp-60h]
  HANDLE v43; // [rsp+A0h] [rbp-58h]
  struct _KPROCESS *v44; // [rsp+A8h] [rbp-50h] BYREF
  ULONG_PTR v45; // [rsp+B0h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-40h] BYREF
  struct _KPROCESS *v47; // [rsp+108h] [rbp+10h]
  volatile signed __int32 *v48; // [rsp+108h] [rbp+10h]

  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v37 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v47 = a2;
  v42 = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v41 = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v35 = (char *)SubjectContext.ClientToken;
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
        v10 = WfpAleCaptureTokenInformation(a1, v35);
        if ( v10 )
          goto LABEL_67;
      }
    }
    else
    {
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
        goto LABEL_67;
      }
      v35 = 0LL;
      v33 = 1;
      v10 = 0LL;
      Handle = 0LL;
      v14 = 0LL;
      v43 = 0LL;
      v15 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v15 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v16, "ObOpenObjectByPointer", v15);
      }
      else
      {
        v14 = Handle;
        v43 = Handle;
      }
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v10 = 0LL;
        TokenInformation = 0LL;
        v39 = ALE_LUID_NULL;
        v17 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v17 )
        {
          v10 = WfpReportSysErrorAsNtStatus(v18, "SeQueryInformationToken", v17);
          v19 = TokenInformation;
        }
        else
        {
          v19 = TokenInformation;
          v39 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v19 )
          ExFreePoolWithTag(v19, 0);
        if ( !v10 )
        {
          v10 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, v14, (unsigned __int8 *)&v39, &v35, &v33);
          if ( !v10 )
            a1[62] = v35;
        }
      }
      if ( v14 && v33 )
        ObCloseHandle(v14, 0);
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleCaptureTokenInformation");
        goto LABEL_67;
      }
      v20 = 8LL;
      _InterlockedOr((volatile signed __int32 *)(a1[62] + 8LL), 4u);
    }
    v44 = v47;
    v21 = 0LL;
    *(_WORD *)&v34.OldIrql = 0;
    v34.Flags = 0;
    v22 = &v44;
    do
    {
      v21 = *(unsigned __int8 *)v22 + 37 * v21;
      v22 = (struct _KPROCESS **)((char *)v22 + 1);
      --v20;
    }
    while ( v20 );
    v23 = (v21 << gAleNumHashEntryBits) | 3;
    v45 = v23;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &v34, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v25 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v25 = 4;
      v23 = v45;
    }
    v10 = 0LL;
    memset(&Context, 0, sizeof(Context));
    v26 = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v23, &Context);
    if ( NextEntryHashTable )
    {
      while ( (struct _KPROCESS *)NextEntryHashTable[-4].Linkage.Flink != v47 )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_48;
      }
      v26 = NextEntryHashTable - 4;
    }
LABEL_48:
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
          goto LABEL_60;
      }
      v12 = 0;
LABEL_60:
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
LABEL_67:
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v10 )
    WfpReportError(v10, "WfpAleCaptureSecurityInformation");
  return v10;
}
