/*
 * XREFs of WfpAlepSetSecurity @ 0x1C00459B8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C004141C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0043404 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0043720 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0043AA0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B99F8 (WfpAleInsertCredentialInformation.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00DD584 (WfpAleExtractExplicitCredentials.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  int v6; // r15d
  __int64 v7; // r8
  __int64 inserted; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  char *v13; // rdi
  __int64 v14; // r8
  _DWORD *v15; // r13
  unsigned int v16; // edx
  unsigned int v17; // eax
  PSLIST_ENTRY v18; // rcx
  __int64 v19; // rax
  unsigned int *v20; // rdx
  BOOL v21; // r12d
  __int64 v22; // rdx
  unsigned int *v23; // r15
  PSLIST_ENTRY v24; // rcx
  __int64 v25; // rax
  __int64 v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h] BYREF
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-11h]
  HANDLE TokenHandle; // [rsp+60h] [rbp-9h] BYREF
  unsigned int *v32; // [rsp+68h] [rbp-1h]
  __int64 v33; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v35; // [rsp+D8h] [rbp+6Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v6 = 1;
  v35 = 0LL;
  TokenHandle = 0LL;
  v33 = 0LL;
  if ( *Src > 2u )
  {
    v7 = 3221225712LL;
LABEL_3:
    inserted = WfpReportAppErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v7);
    goto LABEL_60;
  }
  if ( Src[1] >= 3u )
  {
    v7 = 3221225485LL;
    goto LABEL_3;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_57;
  memmove(v35, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v10 = 3221225711LL;
LABEL_11:
    inserted = WfpReportAppErrorAsNtStatus(v9, "WfpAlepSetSecurity", v10);
LABEL_45:
    v13 = (char *)v35;
    goto LABEL_46;
  }
  v11 = *((_DWORD *)SpinLock + 8);
  if ( (v11 & 0x10) != 0 )
  {
    v10 = 3221226537LL;
    goto LABEL_11;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v10 = 3221226043LL;
    goto LABEL_11;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_45;
  _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
  v13 = (char *)v35;
  if ( (unsigned int)(*(_DWORD *)v35 - 1) <= 1 )
  {
    if ( NumberOfBytes < 0x54
      || (v15 = (char *)v35 + 72, v12 = *((unsigned int *)v35 + 18), (unsigned int)v12 > 0x402)
      || (v16 = *((_DWORD *)v35 + 19), v30 = (char *)v35 + 76, v16 > 0x402)
      || (v32 = (unsigned int *)((char *)v35 + 80), v17 = *((_DWORD *)v35 + 20), v17 > 0xFFFA)
      || NumberOfBytes < (unsigned int)v12 + v16 + v17 + 84 )
    {
      v14 = 2147483653LL;
    }
    else
    {
      if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1867932984_63277893_FeatureDescriptorDetails)
        || (v12 = (unsigned int)(*v30 | *v15), ((*(_BYTE *)v30 | *(_BYTE *)v15) & 1) == 0) && (*v32 & 1) == 0 )
      {
        if ( !*((_QWORD *)v13 + 8) || !ExGetPreviousMode() )
        {
          v18 = ListEntry;
          *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v13 + 12);
          *(PSLIST_ENTRY)((char *)v18 + 60) = *(PSLIST_ENTRY)(v13 + 28);
          *(PSLIST_ENTRY)((char *)v18 + 76) = *(PSLIST_ENTRY)(v13 + 44);
          v19 = *((_QWORD *)v13 + 8);
          *((_QWORD *)&v18[7].Next + 1) = v19;
          if ( v19 )
          {
            *((_QWORD *)&v18[7].Next + 1) = 0LL;
            v33 = v19;
          }
          v20 = (unsigned int *)(v13 + 8);
          v12 = *((unsigned int *)v13 + 2);
          v21 = (*((_DWORD *)v13 + 2) & 1) == 0;
          if ( (v12 & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
            v12 = *v20;
            v13 = (char *)v35;
          }
          if ( (v12 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
            v12 = *v20;
            v13 = (char *)v35;
          }
          if ( (v12 & 4) == 0 )
          {
LABEL_40:
            v22 = (unsigned int)*v15;
            v6 = v21;
            if ( (_DWORD)v22 )
            {
              v23 = v32;
              inserted = WfpAleExtractExplicitCredentials(v13 + 84, v22, (unsigned int)*v30, *v32, &v27, &v28, &v29);
              if ( inserted )
                goto LABEL_46;
              inserted = WfpAleInsertCredentialInformation(
                           v27,
                           (unsigned int)*v15,
                           v28,
                           (unsigned int)*v30,
                           v29,
                           *v23,
                           &ListEntry[7]);
              v6 = v21;
              if ( inserted )
                goto LABEL_46;
            }
            goto LABEL_43;
          }
          if ( (*((_DWORD *)v13 + 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
            v13 = (char *)v35;
            goto LABEL_40;
          }
        }
      }
      v14 = 3221225485LL;
    }
    inserted = WfpReportAppErrorAsNtStatus(v12, "WfpAlepSetSecurity", v14);
    goto LABEL_46;
  }
LABEL_43:
  v24 = ListEntry;
  LODWORD(ListEntry[8].Next) = *((_DWORD *)v13 + 1);
  *((_DWORD *)&v24->Next + 2) = *(_DWORD *)v13;
  if ( v6 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
    goto LABEL_45;
  }
LABEL_46:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v33
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v33, &TokenHandle)) == 0
      && (v25 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v25) == 0) )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[16] )
        inserted = -1073741585LL;
      else
        SpinLock[16] = (KSPIN_LOCK)ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_57:
      v13 = (char *)v35;
    }
  }
  if ( v13 )
    WfpPoolFree(&v35);
LABEL_60:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy((char *)ListEntry);
  if ( v27 )
    WfpPoolFree(&v27);
  if ( v28 )
    WfpPoolFree(&v28);
  if ( v29 )
    WfpPoolFree(&v29);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
