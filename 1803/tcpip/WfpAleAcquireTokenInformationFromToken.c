/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C000764C
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0002F30 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C00070E0 (WfpAleCaptureTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C00071CC (WfpAleCaptureSecurityInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0138618 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleFreeTokenInformation @ 0x1C0007D50 (WfpAleFreeTokenInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0143308 (WPP_SF_sd_ea_1C0143308.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0208184 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C02081DC (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        void *a2,
        unsigned __int8 *a3,
        char **a4,
        _BYTE *a5)
{
  char *PoolWithTag; // rdi
  char v6; // r12
  __int64 v9; // rsi
  unsigned __int8 *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG_PTR v13; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  int v17; // r8d
  ULONG_PTR *p_Signature; // rcx
  __int64 v19; // rbx
  char v20; // r9
  unsigned __int32 v21; // edx
  _DWORD **v22; // rax
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 *v29; // r14
  NTSTATUS v30; // eax
  int v31; // r8d
  __int64 v32; // rsi
  ULONG v33; // ecx
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r14
  unsigned int j; // esi
  __int64 v38; // r15
  __int64 v39; // rsi
  ULONG_PTR *v40; // r14
  char *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  ULONG_PTR v44; // rsi
  unsigned __int8 v45; // bl
  __int64 v46; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  int v48; // r8d
  ULONG_PTR v49; // r8
  __int64 v50; // rcx
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  unsigned int v54; // r8d
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rbx
  ULONG v58; // esi
  SIZE_T v59; // r14
  __int64 v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // rcx
  ULONG_PTR *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  volatile signed __int32 *v66; // [rsp+38h] [rbp-41h]
  ULONG ReturnLength; // [rsp+40h] [rbp-39h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-35h] BYREF
  struct _LOCK_STATE_EX v69; // [rsp+48h] [rbp-31h] BYREF
  ULONG v70; // [rsp+4Ch] [rbp-2Dh] BYREF
  char v71[8]; // [rsp+50h] [rbp-29h] BYREF
  ULONG_PTR v72; // [rsp+58h] [rbp-21h]
  ULONG_PTR v73; // [rsp+60h] [rbp-19h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+68h] [rbp-11h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v75; // [rsp+80h] [rbp+7h] BYREF

  PoolWithTag = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v9 = 0LL;
  v10 = a3;
  *a5 = 1;
  v11 = 8LL;
  do
  {
    v12 = *v10++;
    v9 = v12 + 37 * v9;
    --v11;
  }
  while ( v11 );
  v13 = (v9 << gAleNumHashEntryBits) | 4;
  v72 = v13;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v13 = v72;
    *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v15 = 4;
  }
  if ( !v13 )
    v13 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v13, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v17, (unsigned int)"WfpAlepLookupTokenInformation", 37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      v19 = -1073741275LL;
      goto LABEL_16;
    }
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *(_DWORD *)a3 && *((_DWORD *)p_Signature + 1) == *((_DWORD *)a3 + 1) )
      break;
  }
  PoolWithTag = (char *)&i[-3].Signature;
  v19 = 0LL;
  v66 = (volatile signed __int32 *)(p_Signature + 2);
  v20 = *((_BYTE *)p_Signature + 21);
  while ( 1 )
  {
    v21 = *v66;
    if ( (*v66 & 2) != 0 || (v21 & 1) == 0 && (v20 || v21 < 4) )
      break;
    p_Signature = (ULONG_PTR *)(v21 + 4);
    if ( v21 == _InterlockedCompareExchange(v66, (signed __int32)p_Signature, v21) )
      goto LABEL_16;
  }
  v19 = WfpReportSysErrorAsNtStatus(p_Signature, "WfpAleAcquireTokenInformation", 3221226021LL);
LABEL_16:
  if ( gWfpPerProContext )
  {
    v22 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v22 == 4 )
      **v22 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v19 != -1073741275 )
  {
    if ( !v19 )
    {
LABEL_21:
      *a4 = PoolWithTag;
      goto LABEL_22;
    }
    goto LABEL_121;
  }
  v24 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v25 = *((_QWORD *)tokenInformationLookasideList + 4);
  v26 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v24 < *(_DWORD *)tokenInformationLookasideList )
    v26 = v24;
  v27 = *(_QWORD *)(v25 + 8 * v26);
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v25 + 8 * v26));
  ++*(_DWORD *)(v27 + 20);
  PoolWithTag = (char *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !PoolWithTag )
  {
    ++*(_DWORD *)(v27 + 24);
    PoolWithTag = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v27 + 48))(
                            *(unsigned int *)(v27 + 36),
                            *(unsigned int *)(v27 + 44),
                            *(unsigned int *)(v27 + 40),
                            v27);
  }
  if ( PoolWithTag )
    v19 = 0LL;
  else
    v19 = WfpReportSysErrorAsNtStatus(v28, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v19 )
  {
    WfpReportError(v19, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_121;
  }
  memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)PoolWithTag + 2) |= 1u;
  v29 = (__int64 *)(PoolWithTag + 104);
  v19 = 0LL;
  v30 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, 0x800u, &ReturnLength);
  v32 = v30;
  if ( v30 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v31, (unsigned int)"ZwQueryInformationToken", v30);
    }
    v19 = v32;
  }
  v33 = ReturnLength;
  if ( (_DWORD)v19 == -1073741789 )
  {
    v54 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v55 = *((_QWORD *)tokenInformationLookasideList + 4);
    v56 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    if ( v54 < *(_DWORD *)tokenInformationLookasideList )
      v56 = v54;
    v57 = *(_QWORD *)(v55 + 8 * v56);
    if ( !*(_BYTE *)(v57 + 112) )
      PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v55 + 8 * v56));
    ++*(_DWORD *)(v57 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v57) >= *(_WORD *)(v57 + 16) )
    {
      ++*(_DWORD *)(v57 + 32);
      (*(void (__fastcall **)(char *, __int64))(v57 + 56))(PoolWithTag, v57);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v57, (PSLIST_ENTRY)PoolWithTag);
    }
    v58 = ReturnLength;
    v19 = 0LL;
    v59 = accessTokenSize + 104 + ((ReturnLength + 7) & 0xFFFFFFF8);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v59, 0x53656C41u);
    if ( !PoolWithTag )
    {
      v64 = WfpReportSysErrorAsNtStatus(v60, "ExAllocatePoolWithTag", 3221225495LL);
      v19 = v64;
      if ( v64 )
        WfpReportError(v64, (int)"WfpPoolAllocNonPaged");
    }
    if ( v19 )
      goto LABEL_121;
    memset(PoolWithTag, 0, v59);
    v29 = (__int64 *)(PoolWithTag + 104);
    v61 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, v58, &v70);
    if ( v61 )
      v19 = WfpReportSysErrorAsNtStatus(v62, "ZwQueryInformationToken", v61);
    v33 = v70;
  }
  if ( v19 )
  {
LABEL_121:
    WfpReportError(v19, (int)"WfpAleAcquireTokenInformationFromToken");
    return v19;
  }
  *(_QWORD *)PoolWithTag = *(_QWORD *)a3;
  *((_DWORD *)PoolWithTag + 12) = v33;
  *((_QWORD *)PoolWithTag + 5) = a2;
  v34 = SeTokenFromAccessInformation(
          v29,
          &PoolWithTag[((v33 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
          (unsigned int)accessTokenSize,
          v71);
  if ( !v34 )
  {
    v36 = *v29;
    for ( j = 0; j < *(_DWORD *)v36; ++j )
    {
      v38 = *(_QWORD *)(v36 + 8);
      if ( *RtlSubAuthorityCountSid(*(PSID *)(v38 + 16LL * j)) )
      {
        if ( *RtlSubAuthoritySid(*(PSID *)(v38 + 16LL * j), 0) == 80 )
        {
          v52 = *(_QWORD *)(v36 + 8);
          v53 = *(_DWORD *)(v52 + 16LL * j + 8);
          if ( (v53 & 0x10) == 0 )
            *(_DWORD *)(v52 + 16LL * j + 8) = v53 | 4;
        }
      }
    }
    if ( TokenHandle )
    {
      v19 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( v19 )
        goto LABEL_121;
      WfpAleAcquireFqbnFromToken(TokenHandle, PoolWithTag);
    }
    v39 = 0LL;
    v6 = 0;
    v40 = 0LL;
    v41 = PoolWithTag;
    v42 = 8LL;
    do
    {
      v43 = (unsigned __int8)*v41++;
      v39 = v43 + 37 * v39;
      --v42;
    }
    while ( v42 );
    v44 = (v39 << gAleNumHashEntryBits) | 4;
    v73 = v44;
    *((_QWORD *)PoolWithTag + 9) = v44;
    v45 = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &v69, 0);
    if ( v45 != 2 && gWfpPerProContext )
    {
      v46 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v44 = v73;
      *(_QWORD *)(v46 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v46 = 4;
    }
    v19 = 0LL;
    if ( !v44 )
      v44 = -1LL;
    for ( k = RtlLookupEntryHashTable(&gAleMasterHashTable, v44, &v75);
          ;
          k = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v75) )
    {
      if ( !k )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v48, (unsigned int)"WfpAlepLookupTokenInformation", 37);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
            (unsigned int)"WfpAlepLookupTokenInformation",
            37);
        }
        goto LABEL_57;
      }
      v63 = &k[-3].Signature;
      if ( LODWORD(k[-3].Signature) == *(_DWORD *)PoolWithTag && *((_DWORD *)v63 + 1) == *((_DWORD *)PoolWithTag + 1) )
        break;
    }
    v40 = &k[-3].Signature;
    if ( k == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)56 || (unsigned __int8)WfpAleIncrementWaitRefEx(v63 + 2, 1LL) )
      goto LABEL_62;
LABEL_57:
    v19 = 0LL;
    v49 = *((_QWORD *)PoolWithTag + 9);
    if ( !v49 )
    {
      *((_QWORD *)PoolWithTag + 9) = -1LL;
      v49 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 56), v49, 0LL) )
    {
      v65 = WfpReportSysErrorAsNtStatus(v50, "RtlCreateHashTable", 3221225495LL);
      v19 = v65;
      if ( v65 )
        WfpReportError(v65, (int)"WfpHashtableInsert");
    }
    if ( !v19 )
    {
      v6 = 1;
      *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
      v40 = (ULONG_PTR *)PoolWithTag;
      *((_DWORD *)PoolWithTag + 4) = 1;
      *((_WORD *)PoolWithTag + 10) = 1;
      *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
      *((_DWORD *)PoolWithTag + 4) += 4;
    }
LABEL_62:
    if ( gWfpPerProContext )
    {
      v51 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v51 == 4 )
        *v51 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v69);
    if ( v19 )
    {
      WfpReportError(v19, (int)"WfpAleInsertTokenInformation");
LABEL_119:
      if ( v6 )
        WfpAleFreeTokenInformation(PoolWithTag);
      goto LABEL_121;
    }
    if ( v6 )
    {
      *a5 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation(PoolWithTag);
      PoolWithTag = (char *)v40;
    }
    goto LABEL_21;
  }
  v19 = WfpReportSysErrorAsNtStatus(v35, "SeTokenFromAccessInformation", v34);
LABEL_22:
  if ( v19 )
    goto LABEL_119;
  return v19;
}
