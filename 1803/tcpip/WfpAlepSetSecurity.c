/*
 * XREFs of WfpAlepSetSecurity @ 0x1C0006CA4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002E24 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0002A54 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0002F30 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0079124 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C00797BC (WfpAleCreateTokenFromLogonId.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0091810 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C0093EC8 (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  int v6; // r15d
  __int64 inserted; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  char *v11; // rdi
  unsigned int *v12; // r13
  unsigned int *v13; // r10
  unsigned int v14; // edx
  unsigned int *v15; // r8
  unsigned int v16; // eax
  PSLIST_ENTRY v17; // rcx
  __int64 v18; // rax
  unsigned int *v19; // rdx
  BOOL v20; // r12d
  __int64 v21; // rdx
  PSLIST_ENTRY v22; // rcx
  __int64 v23; // rax
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *Source1; // [rsp+48h] [rbp-21h] BYREF
  void *v30; // [rsp+50h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-11h] BYREF
  unsigned int *v32; // [rsp+60h] [rbp-9h]
  unsigned int *v33; // [rsp+68h] [rbp-1h]
  __int64 v34; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v36; // [rsp+D8h] [rbp+6Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  pszSrc = 0LL;
  Source1 = 0LL;
  v30 = 0LL;
  v6 = 1;
  v36 = 0LL;
  TokenHandle = 0LL;
  v34 = 0LL;
  if ( *Src > 2u )
  {
    v25 = 3221225712LL;
LABEL_56:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v25);
    goto LABEL_41;
  }
  if ( Src[1] >= 3u )
  {
    v25 = 3221225485LL;
    goto LABEL_56;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u, &v36);
  if ( inserted )
  {
LABEL_38:
    v11 = (char *)v36;
    goto LABEL_39;
  }
  memmove(v36, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v26 = 3221225711LL;
LABEL_59:
    inserted = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetSecurity", v26);
    goto LABEL_67;
  }
  v9 = *((_DWORD *)SpinLock + 8);
  if ( (v9 & 0x10) != 0 )
  {
    v26 = 3221226537LL;
    goto LABEL_59;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v26 = 3221226043LL;
    goto LABEL_59;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_67;
  _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
  v11 = (char *)v36;
  if ( (unsigned int)(*(_DWORD *)v36 - 1) > 1 )
  {
LABEL_27:
    v22 = ListEntry;
    LODWORD(ListEntry[8].Next) = *((_DWORD *)v11 + 1);
    *((_DWORD *)&v22->Next + 2) = *(_DWORD *)v11;
    if ( !v6 )
      goto LABEL_28;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
LABEL_67:
    v11 = (char *)v36;
    goto LABEL_28;
  }
  if ( NumberOfBytes < 0x54 )
    goto LABEL_61;
  v12 = (unsigned int *)((char *)v36 + 72);
  v10 = *((unsigned int *)v36 + 18);
  if ( (unsigned int)v10 > 0x402
    || (v13 = (unsigned int *)((char *)v36 + 76),
        v14 = *((_DWORD *)v36 + 19),
        v33 = (unsigned int *)((char *)v36 + 76),
        v14 > 0x402)
    || (v15 = (unsigned int *)((char *)v36 + 80),
        v16 = *((_DWORD *)v36 + 20),
        v32 = (unsigned int *)((char *)v36 + 80),
        v16 > 0xFFFA)
    || NumberOfBytes < (unsigned int)v10 + v14 + v16 + 84 )
  {
LABEL_61:
    v27 = 2147483653LL;
LABEL_63:
    inserted = WfpReportSysErrorAsNtStatus(v10, "WfpAlepSetSecurity", v27);
    goto LABEL_28;
  }
  if ( *((_QWORD *)v36 + 8) )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_62:
      v27 = 3221225485LL;
      goto LABEL_63;
    }
    v15 = v32;
    v13 = v33;
  }
  v17 = ListEntry;
  *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v11 + 12);
  *(PSLIST_ENTRY)((char *)v17 + 60) = *(PSLIST_ENTRY)(v11 + 28);
  *(PSLIST_ENTRY)((char *)v17 + 76) = *(PSLIST_ENTRY)(v11 + 44);
  v18 = *((_QWORD *)v11 + 8);
  *((_QWORD *)&v17[7].Next + 1) = v18;
  if ( v18 )
  {
    *((_QWORD *)&v17[7].Next + 1) = 0LL;
    v34 = v18;
  }
  v19 = (unsigned int *)(v11 + 8);
  v10 = *((unsigned int *)v11 + 2);
  v20 = (*((_DWORD *)v11 + 2) & 1) == 0;
  if ( (v10 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
    v10 = *v19;
    v11 = (char *)v36;
  }
  if ( (v10 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
    v10 = *v19;
    v11 = (char *)v36;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
      v11 = (char *)v36;
      goto LABEL_26;
    }
    goto LABEL_62;
  }
LABEL_26:
  v21 = *v12;
  v6 = v20;
  if ( !(_DWORD)v21 )
    goto LABEL_27;
  inserted = WfpAleExtractExplicitCredentials(v11 + 84, v21, *v13, *v15, &pszSrc, &Source1, &v30);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(pszSrc, *v12, Source1, *v33, v30, *v32, (__int64)&ListEntry[7]);
    if ( !inserted )
      goto LABEL_27;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v34
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v34, &TokenHandle)) == 0
      && (v23 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v23) == 0) )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[16] )
        inserted = -1073741585LL;
      else
        SpinLock[16] = (KSPIN_LOCK)ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_38;
    }
  }
LABEL_39:
  if ( v11 )
    WfpPoolFree(&v36);
LABEL_41:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( Source1 )
    WfpPoolFree(&Source1);
  if ( v30 )
    WfpPoolFree(&v30);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepSetSecurity");
  return inserted;
}
