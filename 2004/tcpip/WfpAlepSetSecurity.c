/*
 * XREFs of WfpAlepSetSecurity @ 0x1C007EAB4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C007E9A4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00743D4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C007EE7C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C007F018 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C007F3A0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009B940 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C009CD5C (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  int v5; // r15d
  bool v7; // cc
  __int64 inserted; // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rdi
  unsigned int *v13; // r13
  unsigned int *v14; // r10
  unsigned int v15; // edx
  unsigned int *v16; // r8
  unsigned int v17; // eax
  PSLIST_ENTRY v18; // rcx
  __int64 v19; // rax
  unsigned int *v20; // rdx
  BOOL v21; // r12d
  __int64 v22; // rdx
  PSLIST_ENTRY v23; // rcx
  __int64 v24; // rax
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *v30; // [rsp+48h] [rbp-21h] BYREF
  STRSAFE_PCNZWCH v31; // [rsp+50h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-11h] BYREF
  unsigned int *v33; // [rsp+60h] [rbp-9h]
  unsigned int *v34; // [rsp+68h] [rbp-1h]
  __int64 v35; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v37; // [rsp+D8h] [rbp+6Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  v37 = 0LL;
  TokenHandle = 0LL;
  v35 = 0LL;
  pszSrc = 0LL;
  v5 = 1;
  v30 = 0LL;
  v31 = 0LL;
  v7 = *Src <= 2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v7 )
  {
    v26 = 3221225712LL;
LABEL_56:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v26);
    goto LABEL_41;
  }
  if ( Src[1] >= 3u )
  {
    v26 = 3221225485LL;
    goto LABEL_56;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u, &v37);
  if ( inserted )
  {
LABEL_38:
    v12 = (char *)v37;
    goto LABEL_39;
  }
  memmove(v37, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v27 = 3221225711LL;
LABEL_59:
    inserted = WfpReportSysErrorAsNtStatus(v9, "WfpAlepSetSecurity", v27);
    goto LABEL_67;
  }
  v10 = *((_DWORD *)SpinLock + 8);
  if ( (v10 & 0x10) != 0 )
  {
    v27 = 3221226537LL;
    goto LABEL_59;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v27 = 3221226043LL;
    goto LABEL_59;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_67;
  _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
  v12 = (char *)v37;
  if ( (unsigned int)(*(_DWORD *)v37 - 1) > 1 )
  {
LABEL_27:
    v23 = ListEntry;
    LODWORD(ListEntry[8].Next) = *((_DWORD *)v12 + 1);
    *((_DWORD *)&v23->Next + 2) = *(_DWORD *)v12;
    if ( !v5 )
      goto LABEL_28;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
LABEL_67:
    v12 = (char *)v37;
    goto LABEL_28;
  }
  if ( NumberOfBytes < 0x54 )
    goto LABEL_61;
  v13 = (unsigned int *)((char *)v37 + 72);
  v11 = *((unsigned int *)v37 + 18);
  if ( (unsigned int)v11 > 0x402
    || (v14 = (unsigned int *)((char *)v37 + 76),
        v15 = *((_DWORD *)v37 + 19),
        v34 = (unsigned int *)((char *)v37 + 76),
        v15 > 0x402)
    || (v16 = (unsigned int *)((char *)v37 + 80),
        v17 = *((_DWORD *)v37 + 20),
        v33 = (unsigned int *)((char *)v37 + 80),
        v17 > 0xFFFA)
    || NumberOfBytes < (unsigned int)v11 + v15 + v17 + 84 )
  {
LABEL_61:
    v28 = 2147483653LL;
LABEL_63:
    inserted = WfpReportSysErrorAsNtStatus(v11, "WfpAlepSetSecurity", v28);
    goto LABEL_28;
  }
  if ( *((_QWORD *)v37 + 8) )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_62:
      v28 = 3221225485LL;
      goto LABEL_63;
    }
    v16 = v33;
    v14 = v34;
  }
  v18 = ListEntry;
  *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v12 + 12);
  *(PSLIST_ENTRY)((char *)v18 + 60) = *(PSLIST_ENTRY)(v12 + 28);
  *(PSLIST_ENTRY)((char *)v18 + 76) = *(PSLIST_ENTRY)(v12 + 44);
  v19 = *((_QWORD *)v12 + 8);
  *((_QWORD *)&v18[7].Next + 1) = v19;
  if ( v19 )
  {
    *((_QWORD *)&v18[7].Next + 1) = 0LL;
    v35 = v19;
  }
  v20 = (unsigned int *)(v12 + 8);
  v11 = *((unsigned int *)v12 + 2);
  v21 = (*((_DWORD *)v12 + 2) & 1) == 0;
  if ( (v11 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
    v11 = *v20;
    v12 = (char *)v37;
  }
  if ( (v11 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
    v11 = *v20;
    v12 = (char *)v37;
  }
  if ( (v11 & 4) != 0 )
  {
    if ( (*((_DWORD *)v12 + 1) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
      v12 = (char *)v37;
      goto LABEL_26;
    }
    goto LABEL_62;
  }
LABEL_26:
  v22 = *v13;
  v5 = v21;
  if ( !(_DWORD)v22 )
    goto LABEL_27;
  inserted = WfpAleExtractExplicitCredentials(v12 + 84, v22, *v14, *v16, &pszSrc, &v30, &v31);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(pszSrc, *v13, v30, *v34, v31, *v33, (__int64)&ListEntry[7]);
    if ( !inserted )
      goto LABEL_27;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v35
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v35, &TokenHandle)) == 0
      && (v24 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v24) == 0) )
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
  if ( v12 )
    WfpPoolFree(&v37);
LABEL_41:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy((char *)ListEntry);
  if ( pszSrc )
    WfpPoolFree((void **)&pszSrc);
  if ( v30 )
    WfpPoolFree(&v30);
  if ( v31 )
    WfpPoolFree((void **)&v31);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
