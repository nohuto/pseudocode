/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C0044240
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0043AA0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0043B60 (WfpAleCaptureTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0043C90 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C016AD84 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0042A5C (WfpAleFreeTokenInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0227008 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C0227064 (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        unsigned __int8 *a3,
        char **a4,
        _BYTE *a5)
{
  char *PoolWithTag; // rdi
  char v6; // r13
  HANDLE v7; // r14
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned __int8 *v12; // r9
  __int64 v13; // rax
  ULONG_PTR v14; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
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
  NTSTATUS v29; // eax
  __int64 v30; // rsi
  ULONG v31; // ecx
  __int64 v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r14
  unsigned int j; // esi
  __int64 v37; // r15
  __int64 v38; // rsi
  ULONG_PTR *v39; // r14
  char *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  ULONG_PTR v43; // rsi
  unsigned __int8 v44; // bl
  __int64 v45; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  ULONG_PTR v47; // r8
  __int64 v48; // rcx
  _DWORD *v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // r8d
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rbx
  ULONG v56; // esi
  SIZE_T v57; // r14
  __int64 v58; // rcx
  unsigned int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  volatile signed __int32 *v63; // [rsp+38h] [rbp-41h]
  ULONG ReturnLength; // [rsp+40h] [rbp-39h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-35h] BYREF
  struct _LOCK_STATE_EX v66; // [rsp+48h] [rbp-31h] BYREF
  ULONG v67; // [rsp+4Ch] [rbp-2Dh] BYREF
  char v68[8]; // [rsp+50h] [rbp-29h] BYREF
  ULONG_PTR v69; // [rsp+58h] [rbp-21h]
  ULONG_PTR v70; // [rsp+60h] [rbp-19h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+68h] [rbp-11h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v72; // [rsp+80h] [rbp+7h] BYREF

  PoolWithTag = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = a2;
  v10 = 0LL;
  *a5 = 1;
  v11 = 8LL;
  v12 = a3;
  do
  {
    v13 = *v12++;
    v10 = v13 + 37 * v10;
    --v11;
  }
  while ( v11 );
  v14 = (v10 << gAleNumHashEntryBits) | 4;
  v69 = v14;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v16 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v14 = v69;
    *(_QWORD *)(v16 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v16 = 4;
  }
  if ( !v14 )
    v14 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v14, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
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
  v63 = (volatile signed __int32 *)(p_Signature + 2);
  v20 = *((_BYTE *)p_Signature + 21);
  while ( 1 )
  {
    v21 = *v63;
    if ( (*v63 & 2) != 0 || (v21 & 1) == 0 && (v20 || v21 < 4) )
      break;
    p_Signature = (ULONG_PTR *)(v21 + 4);
    if ( v21 == _InterlockedCompareExchange(v63, (signed __int32)p_Signature, v21) )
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
    goto LABEL_123;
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
    WfpReportError(v19, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_123;
  }
  memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)PoolWithTag + 2) |= 1u;
  v19 = 0LL;
  v29 = ZwQueryInformationToken(v7, TokenAccessInformation, PoolWithTag + 112, 0x800u, &ReturnLength);
  v30 = v29;
  if ( v29 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
        (unsigned int)"ZwQueryInformationToken",
        v29);
    }
    v19 = v30;
  }
  v31 = ReturnLength;
  if ( (_DWORD)v19 == -1073741789 )
  {
    v52 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v53 = *((_QWORD *)tokenInformationLookasideList + 4);
    v54 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    if ( v52 < *(_DWORD *)tokenInformationLookasideList )
      v54 = v52;
    v55 = *(_QWORD *)(v53 + 8 * v54);
    if ( !*(_BYTE *)(v55 + 112) )
      PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v53 + 8 * v54));
    ++*(_DWORD *)(v55 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v55) >= *(_WORD *)(v55 + 16) )
    {
      ++*(_DWORD *)(v55 + 32);
      (*(void (__fastcall **)(char *, __int64))(v55 + 56))(PoolWithTag, v55);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v55, (PSLIST_ENTRY)PoolWithTag);
    }
    v56 = ReturnLength;
    v19 = 0LL;
    v57 = accessTokenSize + 104 + ((ReturnLength + 7) & 0xFFFFFFF8);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x53656C41u);
    if ( !PoolWithTag )
    {
      v61 = WfpReportSysErrorAsNtStatus(v58, "ExAllocatePoolWithTag", 3221225495LL);
      v19 = v61;
      if ( v61 )
        WfpReportError(v61, "WfpPoolAllocNonPaged");
    }
    if ( v19 )
      goto LABEL_123;
    memset(PoolWithTag, 0, v57);
    v7 = a2;
    v59 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 112, v56, &v67);
    if ( v59 )
      v19 = WfpReportSysErrorAsNtStatus(v60, "ZwQueryInformationToken", v59);
    v31 = v67;
  }
  if ( v19 )
  {
LABEL_123:
    WfpReportError(v19, "WfpAleAcquireTokenInformationFromToken");
    return v19;
  }
  v32 = *(_QWORD *)a3;
  *((_DWORD *)PoolWithTag + 12) = v31;
  *(_QWORD *)PoolWithTag = v32;
  *((_QWORD *)PoolWithTag + 13) = v32;
  *((_QWORD *)PoolWithTag + 5) = v7;
  v33 = SeTokenFromAccessInformation(
          PoolWithTag + 112,
          &PoolWithTag[((v31 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
          (unsigned int)accessTokenSize,
          v68);
  if ( !v33 )
  {
    v35 = *((_QWORD *)PoolWithTag + 14);
    for ( j = 0; j < *(_DWORD *)v35; ++j )
    {
      v37 = *(_QWORD *)(v35 + 8);
      if ( *RtlSubAuthorityCountSid(*(PSID *)(v37 + 16LL * j)) )
      {
        if ( *RtlSubAuthoritySid(*(PSID *)(v37 + 16LL * j), 0) == 80 )
        {
          v50 = *(_QWORD *)(v35 + 8);
          v51 = *(_DWORD *)(v50 + 16LL * j + 8);
          if ( (v51 & 0x10) == 0 )
            *(_DWORD *)(v50 + 16LL * j + 8) = v51 | 4;
        }
      }
    }
    if ( TokenHandle )
    {
      v19 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( v19 )
        goto LABEL_123;
      WfpAleAcquireFqbnFromToken(TokenHandle, PoolWithTag);
    }
    v38 = 0LL;
    v6 = 0;
    v39 = 0LL;
    v40 = PoolWithTag;
    v41 = 8LL;
    do
    {
      v42 = (unsigned __int8)*v40++;
      v38 = v42 + 37 * v38;
      --v41;
    }
    while ( v41 );
    v43 = (v38 << gAleNumHashEntryBits) | 4;
    v70 = v43;
    *((_QWORD *)PoolWithTag + 9) = v43;
    v44 = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &v66, 0);
    if ( v44 != 2 && gWfpPerProContext )
    {
      v45 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v43 = v70;
      *(_QWORD *)(v45 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v45 = 4;
    }
    v19 = 0LL;
    if ( !v43 )
      v43 = -1LL;
    for ( k = RtlLookupEntryHashTable(&gAleMasterHashTable, v43, &v72);
          k;
          k = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v72) )
    {
      if ( LODWORD(k[-3].Signature) == *(_DWORD *)PoolWithTag
        && HIDWORD(k[-3].Signature) == *((_DWORD *)PoolWithTag + 1) )
      {
        v39 = &k[-3].Signature;
        goto LABEL_57;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
        (unsigned int)"WfpAlepLookupTokenInformation",
        37);
    }
    v19 = -1073741275LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
        (unsigned int)"WfpAlepLookupTokenInformation",
        37);
    }
LABEL_57:
    if ( (_DWORD)v19 == -1073741275 || v39 && !(unsigned __int8)WfpAleIncrementWaitRefEx(v39 + 2, 1LL) )
    {
      v19 = 0LL;
      v47 = *((_QWORD *)PoolWithTag + 9);
      if ( !v47 )
      {
        *((_QWORD *)PoolWithTag + 9) = -1LL;
        v47 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 56), v47, 0LL) )
      {
        v62 = WfpReportSysErrorAsNtStatus(v48, "RtlCreateHashTable", 3221225495LL);
        v19 = v62;
        if ( v62 )
          WfpReportError(v62, "WfpHashtableInsert");
      }
      if ( !v19 )
      {
        v6 = 1;
        *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
        v39 = (ULONG_PTR *)PoolWithTag;
        *((_DWORD *)PoolWithTag + 4) = 1;
        *((_WORD *)PoolWithTag + 10) = 1;
        *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
        *((_DWORD *)PoolWithTag + 4) += 4;
      }
    }
    if ( gWfpPerProContext )
    {
      v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v49 == 4 )
        *v49 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v66);
    if ( v19 )
    {
      WfpReportError(v19, "WfpAleInsertTokenInformation");
LABEL_121:
      if ( v6 )
        WfpAleFreeTokenInformation((__int64)PoolWithTag);
      goto LABEL_123;
    }
    if ( v6 )
    {
      *a5 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation((__int64)PoolWithTag);
      PoolWithTag = (char *)v39;
    }
    goto LABEL_21;
  }
  v19 = WfpReportSysErrorAsNtStatus(v34, "SeTokenFromAccessInformation", v33);
LABEL_22:
  if ( v19 )
    goto LABEL_121;
  return v19;
}
