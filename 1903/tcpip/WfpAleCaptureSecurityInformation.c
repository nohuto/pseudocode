/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0014418
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0014A78 (WfpAleAcquireTokenInformationFromToken.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(__int64 a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  __int64 v5; // rbx
  char v6; // r13
  PACCESS_TOKEN v7; // r15
  HANDLE v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  HANDLE v12; // rsi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  PVOID v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rsi
  struct _KPROCESS **v21; // r8
  ULONG_PTR v22; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v24; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v27; // rcx
  char v28; // r8
  __int64 v29; // rcx
  signed __int32 v30; // eax
  char v31; // al
  _DWORD *v32; // rcx
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  NTSTATUS v36; // eax
  __int64 v37; // rcx
  PVOID v38; // rcx
  int v39; // [rsp+40h] [rbp-E8h]
  _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-E4h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+48h] [rbp-E0h] BYREF
  BOOLEAN CopyOnOpen[3]; // [rsp+49h] [rbp-DFh] BYREF
  signed __int32 v43; // [rsp+4Ch] [rbp-DCh]
  int v44; // [rsp+50h] [rbp-D8h]
  unsigned __int32 v45; // [rsp+54h] [rbp-D4h]
  PVOID P; // [rsp+58h] [rbp-D0h] BYREF
  PVOID TokenInformation; // [rsp+60h] [rbp-C8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v48; // [rsp+68h] [rbp-C0h]
  __int64 v49; // [rsp+70h] [rbp-B8h]
  __int64 v50; // [rsp+78h] [rbp-B0h]
  PACCESS_TOKEN v51; // [rsp+80h] [rbp-A8h]
  __int64 v52; // [rsp+88h] [rbp-A0h]
  __int64 v53; // [rsp+90h] [rbp-98h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+98h] [rbp-90h] BYREF
  HANDLE v55; // [rsp+A0h] [rbp-88h] BYREF
  HANDLE v56; // [rsp+A8h] [rbp-80h]
  struct _KPROCESS *v57; // [rsp+B0h] [rbp-78h]
  HANDLE Handle; // [rsp+B8h] [rbp-70h] BYREF
  HANDLE v59; // [rsp+C0h] [rbp-68h]
  struct _KPROCESS *v60; // [rsp+C8h] [rbp-60h] BYREF
  ULONG_PTR v61; // [rsp+D0h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-50h] BYREF
  volatile signed __int32 *v64; // [rsp+138h] [rbp+10h]
  __int64 v65; // [rsp+140h] [rbp+18h] BYREF
  __int64 v66; // [rsp+148h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  v7 = 0LL;
  v51 = 0LL;
  v8 = 0LL;
  v39 = 0;
  v44 = 0;
  v48 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v57 = a2;
  if ( CurrentThread )
  {
    v7 = PsReferenceImpersonationToken(CurrentThread, CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
    v51 = v7;
    if ( v7 )
    {
      v6 = 1;
      v39 = 2;
      v44 = 2;
      v50 = 0LL;
      LOBYTE(v65) = 1;
      v11 = 0LL;
      v56 = 0LL;
      v34 = ObOpenObjectByPointer(v7, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &v55);
      if ( v34 )
      {
        v11 = WfpReportSysErrorAsNtStatus(v35, (int)"ObOpenObjectByPointer", v34);
      }
      else
      {
        v8 = v55;
        v56 = v55;
      }
      if ( v11 )
      {
        WfpReportError(v11, (int)"WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v11 = 0LL;
        P = 0LL;
        v49 = ALE_LUID_NULL;
        v36 = SeQueryInformationToken(v7, TokenStatistics, &P);
        if ( v36 )
        {
          v11 = WfpReportSysErrorAsNtStatus(v37, (int)"SeQueryInformationToken", v36);
          v38 = P;
        }
        else
        {
          v38 = P;
          v49 = *((_QWORD *)P + 6);
        }
        if ( v38 )
          ExFreePoolWithTag(v38, 0);
        if ( !v11 )
        {
          v11 = WfpAleAcquireTokenInformationFromToken(v7, (__int64)&v65);
          if ( !v11 )
            *(_QWORD *)(a1 + 496) = v50;
        }
      }
      if ( v8 && (_BYTE)v65 )
        ObCloseHandle(v8, 0);
      if ( v11 )
        goto LABEL_82;
      v5 = a1;
      LODWORD(v8) = 2;
    }
  }
  else
  {
    v6 = 0;
    CurrentThread = KeGetCurrentThread();
  }
  if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
    v9 = 0LL;
  else
    v9 = *((_QWORD *)CurrentThread + 30);
  if ( v9 )
    *(_QWORD *)(v5 + 704) = *(_QWORD *)(v9 + 5920);
  if ( v6 )
  {
    v19 = 8LL;
    goto LABEL_27;
  }
  v7 = PsReferencePrimaryToken(a2);
  if ( v7 )
  {
    v6 = 1;
    v39 = 1;
    v53 = 0LL;
    LOBYTE(v66) = 1;
    v11 = 0LL;
    v12 = 0LL;
    v59 = 0LL;
    v13 = ObOpenObjectByPointer(v7, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
    if ( v13 )
    {
      v11 = WfpReportSysErrorAsNtStatus(v14, (int)"ObOpenObjectByPointer", v13);
    }
    else
    {
      v12 = Handle;
      v59 = Handle;
    }
    if ( v11 )
    {
      WfpReportError(v11, (int)"WfpAleOpenTokenObjectByPointer");
    }
    else
    {
      v11 = 0LL;
      TokenInformation = 0LL;
      v52 = ALE_LUID_NULL;
      v15 = SeQueryInformationToken(v7, TokenStatistics, &TokenInformation);
      if ( v15 )
      {
        v11 = WfpReportSysErrorAsNtStatus(v16, (int)"SeQueryInformationToken", v15);
        v17 = TokenInformation;
      }
      else
      {
        v17 = TokenInformation;
        v52 = *((_QWORD *)TokenInformation + 6);
      }
      if ( v17 )
        ExFreePoolWithTag(v17, 0);
      if ( !v11 )
      {
        v11 = WfpAleAcquireTokenInformationFromToken(v7, (__int64)&v66);
        v18 = a1;
        if ( !v11 )
          *(_QWORD *)(a1 + 496) = v53;
LABEL_22:
        if ( v12 && (_BYTE)v66 )
          ObCloseHandle(v12, 0);
        if ( !v11 )
        {
          v19 = 8LL;
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v18 + 496) + 8LL), 4u);
LABEL_27:
          v60 = a2;
          v20 = 0LL;
          *(_WORD *)&LockState.OldIrql = 0;
          LockState.Flags = 0;
          v21 = &v60;
          do
          {
            v20 = *(unsigned __int8 *)v21 + 37 * v20;
            v21 = (struct _KPROCESS **)((char *)v21 + 1);
            --v19;
          }
          while ( v19 );
          v22 = (v20 << gAleNumHashEntryBits) | 3;
          v61 = v22;
          CurrentIrql = KeGetCurrentIrql();
          NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
          if ( CurrentIrql != 2 && gWfpPerProContext )
          {
            v24 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            *(_QWORD *)(v24 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v24 = 4;
            v22 = v61;
          }
          v11 = 0LL;
          memset(&Context, 0, sizeof(Context));
          v25 = 0LL;
          if ( !v22 )
            v22 = -1LL;
          for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v22, &Context);
                i;
                i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
          {
            if ( (struct _KPROCESS *)i[-4].Linkage.Flink == a2 )
            {
              v25 = i - 4;
              break;
            }
          }
          if ( v25 )
            v48 = v25;
          else
            v11 = WfpReportSysErrorAsNtStatus(v27, (int)"WfpAlepLookupProcessInformation", -1073741275);
          if ( !v11 )
          {
            v64 = (volatile signed __int32 *)&v48[3];
            v28 = BYTE5(v48[3].Linkage.Flink);
            while ( 1 )
            {
              v29 = *(unsigned int *)v64;
              v43 = v29;
              if ( (v29 & 2) != 0 || (v29 & 1) == 0 && (v28 || (v29 & 0xFFFFFFFC) == 0) )
                break;
              v45 = v29 & 3 | ((v29 & 0xFFFFFFFC) + 4);
              v29 = v45;
              v30 = _InterlockedCompareExchange(v64, v45, v43);
              if ( v43 == v30 )
              {
                v31 = 1;
                goto LABEL_46;
              }
            }
            v31 = 0;
LABEL_46:
            if ( !v31 )
              v11 = WfpReportSysErrorAsNtStatus(v29, (int)"WfpAleAcquireProcessInformation", -1073741275);
          }
          if ( gWfpPerProContext )
          {
            v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v32 == 4 )
              *v32 = 0;
          }
          NdisReleaseRWLock(gAleHashtableLock, &LockState);
          if ( !v11 )
            *(_QWORD *)(a1 + 488) = v48;
          goto LABEL_53;
        }
LABEL_82:
        WfpReportError(v11, (int)"WfpAleCaptureTokenInformation");
LABEL_53:
        LODWORD(v8) = v39;
        goto LABEL_54;
      }
    }
    v18 = a1;
    goto LABEL_22;
  }
  v11 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleCaptureSecurityInformation", -1073741700);
LABEL_54:
  if ( v6 )
  {
    if ( (_DWORD)v8 == 1 )
      PsDereferencePrimaryToken(v7);
    else
      PsDereferenceImpersonationToken(v7);
  }
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleCaptureSecurityInformation");
  return v11;
}
