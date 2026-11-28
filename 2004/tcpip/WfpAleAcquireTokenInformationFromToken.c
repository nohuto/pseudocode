/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0010CA4 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C007D564 (WfpAleCaptureTokenInformation.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C007EE7C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0140A00 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAlepLookupTokenInformation @ 0x1C000F8C4 (WfpAlepLookupTokenInformation.c)
 *     QueryAttributes @ 0x1C0010AB0 (QueryAttributes.c)
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1C007E6B0 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleFreeTokenInformation @ 0x1C0080814 (WfpAleFreeTokenInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_sD @ 0x1C014BC00 (WPP_SF_sD.c)
 *     RtlUShortAdd @ 0x1C01B08E0 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01B0A28 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C0229510 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0229650 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        void *a2,
        unsigned __int8 *a3,
        char **a4,
        _BYTE *a5)
{
  char *v7; // rsi
  char v8; // r12
  __int64 v9; // rbx
  unsigned __int8 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG_PTR v13; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rcx
  __int64 v18; // rbx
  char v19; // r9
  unsigned __int32 v20; // edx
  _DWORD **v21; // rax
  unsigned int v23; // r8d
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  _QWORD *v28; // r14
  NTSTATUS InformationToken; // eax
  __int64 v30; // rdi
  ULONG v31; // ecx
  __int64 v32; // rax
  unsigned int **v33; // r15
  unsigned int v34; // eax
  __int64 v35; // rcx
  unsigned int *v36; // r14
  unsigned int v37; // r12d
  unsigned int v38; // edi
  __int64 v39; // r12
  unsigned int *v40; // rax
  unsigned int v41; // edi
  unsigned int v42; // r14d
  PSID *v43; // rbx
  _WORD *v44; // r14
  volatile signed __int32 *v45; // r13
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  _QWORD *v49; // rbx
  NTSTATUS v50; // edi
  int v51; // eax
  _QWORD *v52; // rbx
  unsigned int v53; // ebx
  const UNICODE_STRING *v54; // r15
  unsigned __int64 v55; // r12
  unsigned int v56; // r14d
  unsigned int v57; // eax
  unsigned int v58; // r15d
  char *PoolWithTag; // rax
  char *v60; // r14
  _UNICODE_STRING *v61; // r15
  char *v62; // r12
  PVOID v63; // rbx
  _DWORD *v64; // rdx
  __int64 v65; // rax
  char *v66; // rdx
  __int64 v67; // r12
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned __int8 v70; // bl
  __int64 v71; // rcx
  ULONG_PTR v72; // r8
  __int64 v73; // rcx
  char *v74; // rax
  _DWORD *v75; // rcx
  _DWORD *v76; // rcx
  __int64 v77; // rcx
  int v78; // eax
  unsigned int v79; // r8d
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // rbx
  ULONG v83; // edi
  BOOLEAN v84; // al
  char v85; // cl
  char v86; // al
  unsigned int v87; // r14d
  NTSTATUS EnterpriseContext; // eax
  __int64 v89; // r15
  __int64 v90; // r9
  _QWORD *v91; // r13
  __int64 v92; // r15
  USHORT *p_Length; // r10
  USHORT v94; // cx
  unsigned int v95; // r9d
  __int64 v96; // r10
  int v97; // r11d
  PCUNICODE_STRING v98; // r13
  __int64 v99; // r14
  size_t v100; // rbx
  void **v101; // rbx
  unsigned int v102; // edx
  __int64 v103; // rax
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-D0h] BYREF
  void *v105; // [rsp+40h] [rbp-C8h]
  PVOID P; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v107; // [rsp+50h] [rbp-B8h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+58h] [rbp-B0h] BYREF
  struct _LOCK_STATE_EX LockState[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v110; // [rsp+66h] [rbp-A2h]
  unsigned __int32 *v111; // [rsp+68h] [rbp-A0h]
  PVOID v112; // [rsp+70h] [rbp-98h] BYREF
  ULONG ReturnLength[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v114; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v115; // [rsp+88h] [rbp-80h]
  char *v116; // [rsp+90h] [rbp-78h]
  int v117; // [rsp+98h] [rbp-70h] BYREF
  PVOID v118; // [rsp+A0h] [rbp-68h] BYREF
  PVOID v119; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v120; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int **v121; // [rsp+C0h] [rbp-48h]
  __int64 v122; // [rsp+C8h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-38h] BYREF

  v105 = 0LL;
  *a4 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  *a5 = 1;
  v10 = a3;
  *(_WORD *)&LockState[0].OldIrql = 0;
  LockState[0].Flags = 0;
  v11 = 8LL;
  do
  {
    v12 = *v10++;
    v9 = v12 + 37 * v9;
    --v11;
  }
  while ( v11 );
  v13 = (v9 << gAleNumHashEntryBits) | 4;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v7 = (char *)v105;
    *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v15 = 4;
  }
  memset(&Context, 0, sizeof(Context));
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
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      v18 = -1073741275LL;
      goto LABEL_15;
    }
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *(_DWORD *)a3 && *((_DWORD *)p_Signature + 1) == *((_DWORD *)a3 + 1) )
      break;
  }
  v105 = &i[-3].Signature;
  v115 = (unsigned __int64)(p_Signature + 2);
  v18 = 0LL;
  v111 = (unsigned __int32 *)(p_Signature + 2);
  v19 = *((_BYTE *)p_Signature + 21);
  while ( 1 )
  {
    v20 = *v111;
    if ( (*v111 & 2) != 0 || (v20 & 1) == 0 && (v19 || v20 < 4) )
      break;
    p_Signature = (ULONG_PTR *)(v20 + 4);
    if ( v20 == _InterlockedCompareExchange((volatile signed __int32 *)v111, (signed __int32)p_Signature, v20) )
      goto LABEL_14;
  }
  v18 = WfpReportSysErrorAsNtStatus(p_Signature, "WfpAleAcquireTokenInformation", 3221226021LL);
LABEL_14:
  v7 = (char *)v105;
LABEL_15:
  if ( gWfpPerProContext )
  {
    v21 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v21 == 4 )
      **v21 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, LockState);
  if ( (_DWORD)v18 != -1073741275 )
  {
    if ( !v18 )
    {
LABEL_20:
      *a4 = v7;
      goto LABEL_21;
    }
LABEL_216:
    WfpReportError(v18, "WfpAleAcquireTokenInformationFromToken");
    return v18;
  }
  v117 = 0;
  v23 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v24 = *((_QWORD *)tokenInformationLookasideList + 4);
  v25 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v23 < *(_DWORD *)tokenInformationLookasideList )
    v25 = v23;
  v26 = *(_QWORD *)(v24 + 8 * v25);
  if ( !*(_BYTE *)(v26 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v24 + 8 * v25));
  ++*(_DWORD *)(v26 + 20);
  v114 = (__int64)ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
  v7 = (char *)v114;
  if ( !v114 )
  {
    ++*(_DWORD *)(v26 + 24);
    v7 = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v26 + 48))(
                   *(unsigned int *)(v26 + 36),
                   *(unsigned int *)(v26 + 44),
                   *(unsigned int *)(v26 + 40),
                   v26);
    v114 = (__int64)v7;
  }
  v105 = v7;
  if ( v7 )
    v18 = 0LL;
  else
    v18 = WfpReportSysErrorAsNtStatus(v27, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v18 )
  {
    WfpReportError(v18, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_216;
  }
  memset(v7, 0, aleTokenInformationDefaultSize);
  v28 = v7 + 136;
  *((_DWORD *)v7 + 2) |= 1u;
  v18 = 0LL;
  ReturnLength[0] = 0;
  InformationToken = ZwQueryInformationToken(a2, TokenAccessInformation, v7 + 144, 0x800u, ReturnLength);
  v30 = InformationToken;
  if ( InformationToken )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"ZwQueryInformationToken",
        InformationToken);
    }
    v18 = v30;
  }
  v31 = ReturnLength[0];
  LODWORD(v107) = ReturnLength[0];
  if ( (_DWORD)v18 == -1073741789 )
  {
    v79 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v80 = *((_QWORD *)tokenInformationLookasideList + 4);
    v81 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    if ( v79 < *(_DWORD *)tokenInformationLookasideList )
      v81 = v79;
    v82 = *(_QWORD *)(v80 + 8 * v81);
    if ( !*(_BYTE *)(v82 + 112) )
      PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v80 + 8 * v81));
    ++*(_DWORD *)(v82 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v82) < *(_WORD *)(v82 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v82, (PSLIST_ENTRY)v7);
    }
    else
    {
      ++*(_DWORD *)(v82 + 32);
      (*(void (__fastcall **)(char *, __int64))(v82 + 56))(v7, v82);
    }
    v83 = accessTokenSize + 129 + ((ReturnLength[0] + 7) & 0xFFFFFFF8);
    v18 = WfpPoolAllocNonPaged(v83, 0x53656C41u);
    if ( v18 )
      goto LABEL_216;
    v7 = (char *)v105;
    v114 = (__int64)v105;
    memset(v105, 0, v83);
    v28 = (char *)v105 + 136;
    v18 = WfpAleCaptureTokenAccessInformation(a2, (char *)v105 + 136, &v107);
    if ( v18 )
      goto LABEL_216;
    v31 = v107;
  }
  else if ( v18 )
  {
    goto LABEL_216;
  }
  v32 = *(_QWORD *)a3;
  *(_QWORD *)v7 = *(_QWORD *)a3;
  v33 = (unsigned int **)(v7 + 144);
  *v28 = v32;
  *((_QWORD *)v7 + 5) = a2;
  *((_DWORD *)v7 + 12) = v31;
  P = v7 + 144;
  v34 = SeTokenFromAccessInformation(
          v7 + 144,
          &v7[((v31 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 136],
          (unsigned int)accessTokenSize,
          &v117);
  if ( !v34 )
  {
    v36 = *v33;
    v37 = 0;
    v38 = 0;
    if ( **v33 )
    {
      do
      {
        v39 = *((_QWORD *)v36 + 1);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v39 + 16LL * v38)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v39 + 16LL * v38), 0) == 80 )
          {
            v77 = *((_QWORD *)v36 + 1);
            v78 = *(_DWORD *)(v77 + 16LL * v38 + 8);
            if ( (v78 & 0x10) == 0 )
              *(_DWORD *)(v77 + 16LL * v38 + 8) = v78 | 4;
          }
        }
        ++v38;
      }
      while ( v38 < *v36 );
      v33 = (unsigned int **)P;
      v37 = 0;
    }
    if ( TokenHandle )
    {
      v18 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( v18 )
        goto LABEL_216;
      WfpAleAcquireFqbnFromToken(TokenHandle, v7);
    }
    v40 = v33[8];
    v41 = 0;
    v7[104] = 0;
    v42 = *v40;
    v43 = (PSID *)*((_QWORD *)v40 + 1);
    if ( *v40 )
    {
      do
      {
        if ( RtlEqualSid(*v43, &unk_1C01C9A38) == 1 )
          v7[104] |= 1u;
        if ( RtlEqualSid(*v43, &unk_1C01C9A28) == 1 )
          v7[104] |= 2u;
        v84 = RtlEqualSid(*v43, &unk_1C01C9A18);
        v85 = v7[104];
        if ( v84 == 1 )
        {
          v85 |= 4u;
          v7[104] = v85;
        }
        if ( (v85 & 7) == 7 )
          break;
        ++v41;
        v43 += 2;
      }
      while ( v41 < v42 );
      v33 = (unsigned int **)P;
    }
    v44 = v7 + 112;
    v111 = 0LL;
    SourceString = 0LL;
    NewIrql[0] = 0;
    *((_OWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 16) = 0LL;
    v45 = 0LL;
    LODWORD(v107) = 0;
    v116 = v7 + 112;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql[0] = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v46 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v7 = (char *)v105;
        v45 = (volatile signed __int32 *)SourceString;
        *(_QWORD *)(v46 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v46 = 5;
        v114 = (__int64)v7;
        v111 = (unsigned __int32 *)v45;
      }
      LODWORD(v107) = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_94:
      *(_WORD *)&LockState[1].LockState = 0;
      v65 = 0LL;
      v110 = 0;
      v112 = 0LL;
      v66 = v7;
      v67 = 8LL;
      do
      {
        v68 = 37 * v65;
        v69 = (unsigned __int8)*v66++;
        v65 = v68 + v69;
        --v67;
      }
      while ( v67 );
      v114 = (v65 << gAleNumHashEntryBits) | 4;
      *((_QWORD *)v7 + 9) = v114;
      v70 = KeGetCurrentIrql();
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&LockState[1].LockState, 0);
      v8 = 0;
      if ( v70 != 2 && gWfpPerProContext )
      {
        v71 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v7 = (char *)v105;
        *(_QWORD *)(v71 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v71 = 4;
      }
      v18 = WfpAlepLookupTokenInformation(v7, (ULONG_PTR *)&v114, (ULONG_PTR **)&v112);
      if ( (_DWORD)v18 == -1073741275
        || v112
        && (v116 = (char *)v112 + 16, v86 = WfpAleIncrementWaitRefEx((char *)v112 + 16, 1LL), v7 = (char *)v105, !v86) )
      {
        v18 = 0LL;
        v72 = *((_QWORD *)v7 + 9);
        if ( !v72 )
        {
          v72 = -1LL;
          *((_QWORD *)v7 + 9) = -1LL;
        }
        if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 56), v72, 0LL) )
        {
          v103 = WfpReportSysErrorAsNtStatus(v73, "RtlCreateHashTable", 3221225495LL);
          v18 = v103;
          if ( v103 )
            WfpReportError(v103, "WfpHashtableInsert");
        }
        if ( !v18 )
        {
          v74 = v7 + 16;
          v112 = v7;
          *((_QWORD *)v7 + 3) = v7;
          *((_QWORD *)v7 + 4) = WfpAlepTokenInformationCleanup;
          v8 = 1;
          v116 = v74;
          v75 = v7 + 16;
          v7 = (char *)v105;
          *(_DWORD *)v74 = 1;
          *((_WORD *)v74 + 2) = 1;
          *v75 += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v76 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v76 == 4 )
          *v76 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockState[1].LockState);
      if ( v18 )
      {
        WfpReportError(v18, "WfpAleInsertTokenInformation");
LABEL_214:
        if ( v8 )
          WfpAleFreeTokenInformation(v7);
        goto LABEL_216;
      }
      if ( v8 )
      {
        *a5 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation(v7);
        v7 = (char *)v112;
      }
      goto LABEL_20;
    }
    if ( !v33 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(1LL, &SourceString);
      v45 = (volatile signed __int32 *)SourceString;
      v50 = EnterpriseContext;
      goto LABEL_85;
    }
    v121 = v33;
    v122 = 0LL;
    v112 = 0LL;
    P = 0LL;
    v120 = 0LL;
    v115 = 0LL;
    v47 = QueryAttributes(&v120, 1LL, &P);
    v49 = P;
    v50 = v47;
    if ( v47 >= 0 )
    {
      v48 = 0LL;
      P = 0LL;
      if ( !v49 )
        goto LABEL_58;
      if ( *((_DWORD *)v49 + 1) )
      {
        do
        {
          v89 = v49[1];
          if ( *(_DWORD *)(v89 + 40LL * v37 + 24)
            && *(_QWORD *)(v89 + 40LL * v37 + 32)
            && (*(_WORD *)(v89 + 40LL * v37) & 0xFFFE) == 0x22 )
          {
            if ( RtlCompareMemory(
                   *(const void **)(v89 + 40LL * v37 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v89 + 40LL * v37)) == *(unsigned __int16 *)(v89 + 40LL * v37) )
            {
              v48 = *(_QWORD *)(v89 + 40LL * v37 + 32);
              P = (PVOID)v48;
            }
            else
            {
              v48 = (__int64)P;
            }
          }
          ++v37;
        }
        while ( v37 < *((_DWORD *)v49 + 1) );
        v45 = (volatile signed __int32 *)v111;
        v37 = 0;
        if ( v48 )
          v115 = *(_QWORD *)v48;
      }
      else
      {
        v37 = 0;
      }
    }
    if ( v49 )
      ExFreePoolWithTag(v49, 0);
LABEL_58:
    if ( v50 < 0 )
      goto LABEL_84;
    v119 = 0LL;
    v51 = QueryAttributes(&v120, 8LL, &v119);
    v52 = v119;
    v50 = v51;
    if ( v51 >= 0 )
    {
      if ( !v119 )
        goto LABEL_61;
      v87 = 0;
      if ( *((_DWORD *)v119 + 1) )
      {
        do
        {
          v90 = v52[1];
          v48 = 5LL * v87;
          if ( *(_DWORD *)(v90 + 40LL * v87 + 24)
            && *(_QWORD *)(v90 + 40LL * v87 + 32)
            && (*(_WORD *)(v90 + 40LL * v87) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v90 + 40LL * v87 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v90 + 40LL * v87));
          }
          ++v87;
        }
        while ( v87 < *((_DWORD *)v52 + 1) );
        v45 = (volatile signed __int32 *)v111;
      }
    }
    if ( v52 )
      ExFreePoolWithTag(v52, 0);
LABEL_61:
    if ( v50 >= 0 )
    {
      v118 = 0LL;
      P = 0LL;
      SourceString = 0LL;
      v53 = 0;
      v54 = 0LL;
      *(_DWORD *)&NewIrql[4] = QueryAttributes(&v120, 2LL, &v118);
      v50 = *(_DWORD *)&NewIrql[4];
      if ( *(int *)&NewIrql[4] < 0 )
      {
        v48 = (__int64)v118;
        if ( v118 )
          ExFreePoolWithTag(v118, 0);
LABEL_64:
        if ( v50 >= 0 )
        {
          if ( v53 && !v54 )
          {
            v50 = -1073741811;
            goto LABEL_79;
          }
          v55 = v115;
          if ( (v115 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
          {
            if ( !v53 )
            {
              LOBYTE(v48) = (v115 & 0xA) != 0;
              if ( ((unsigned __int8)v48 & ((v115 & 1) == 0)) != 0 )
                v55 = v115 & 0xFFFFFFFFFFFFFFF5uLL;
            }
            v56 = 0;
            if ( v53 && v54 )
            {
              if ( 16 * (unsigned __int64)v53 > 0xFFFFFFFF )
              {
LABEL_205:
                v50 = -1073741675;
LABEL_79:
                v63 = v112;
                if ( v50 >= 0 )
                  v45 = (volatile signed __int32 *)v112;
                goto LABEL_81;
              }
              p_Length = &v54->Length;
              while ( 1 )
              {
                v94 = *p_Length;
                *(_WORD *)&NewIrql[4] = 0;
                v50 = RtlUShortAdd(v94, 2u, (USHORT *)&NewIrql[4]);
                if ( v50 < 0 )
                  break;
                v48 = v95 + *(unsigned __int16 *)&NewIrql[4];
                if ( (unsigned int)v48 < v95 )
                  goto LABEL_205;
                p_Length = (USHORT *)(v96 + 16);
                if ( v97 + 1 >= v53 )
                {
                  v56 = v95 + *(unsigned __int16 *)&NewIrql[4];
                  goto LABEL_71;
                }
              }
            }
            else
            {
LABEL_71:
              v50 = 0;
            }
            if ( v50 < 0 )
              goto LABEL_79;
            v57 = v56 + 32;
            if ( v56 + 32 >= v56 )
            {
              *(_DWORD *)&NewIrql[4] = 0;
              v50 = 0;
              if ( v53 )
                v57 = v56 + 16;
              v58 = v57;
              PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x74436E45u);
              v115 = (unsigned __int64)PoolWithTag;
              v60 = PoolWithTag;
              if ( PoolWithTag )
              {
                memset(PoolWithTag, 0, v58);
                *((_QWORD *)v60 + 1) = v55;
                v61 = (_UNICODE_STRING *)(v60 + 16);
                *(_DWORD *)v60 = 1;
                v62 = &v60[16 * v53 + 16];
                *((_DWORD *)v60 + 1) = v53;
                if ( v53 )
                {
                  v98 = SourceString;
                  v99 = v53;
                  do
                  {
                    v100 = (unsigned __int16)(v98->Length + 2);
                    memset(v62, 0, v100);
                    v61->Length = 0;
                    v61->MaximumLength = v100;
                    v61->Buffer = (PWCH)v62;
                    RtlCopyUnicodeString(v61, v98);
                    v62 += v100;
                    ++v61;
                    ++v98;
                    --v99;
                  }
                  while ( v99 );
                  v7 = (char *)v114;
                  v50 = *(_DWORD *)&NewIrql[4];
                  v60 = (char *)v115;
                  v45 = (volatile signed __int32 *)v111;
                }
                v112 = v60;
              }
              else
              {
                v50 = -1073741801;
              }
              goto LABEL_79;
            }
            goto LABEL_205;
          }
          v50 = -1073741811;
        }
        v63 = v112;
LABEL_81:
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v50 < 0 && v63 )
          ExFreePoolWithTag(v63, 0);
        goto LABEL_84;
      }
      P = v118;
      if ( !v118 )
        goto LABEL_64;
      v48 = 0LL;
      if ( !*((_DWORD *)v118 + 1) )
        goto LABEL_64;
      v91 = v118;
      while ( 1 )
      {
        v92 = v91[1];
        if ( !*(_DWORD *)(v92 + 40LL * v37 + 24) || !*(_QWORD *)(v92 + 40LL * v37 + 32) )
          goto LABEL_185;
        if ( (*(_WORD *)(v92 + 40LL * v37) & 0xFFFE) != 0x26
          || RtlCompareMemory(
               *(const void **)(v92 + 40LL * v37 + 8),
               L"EDP://EnterpriseIds",
               *(unsigned __int16 *)(v92 + 40LL * v37)) != *(unsigned __int16 *)(v92 + 40LL * v37) )
        {
          break;
        }
        v53 = *(_DWORD *)(v92 + 40LL * v37 + 24);
        v48 = 0LL;
        v54 = *(const UNICODE_STRING **)(v92 + 40LL * v37 + 32);
        SourceString = v54;
LABEL_186:
        if ( ++v37 >= *((_DWORD *)v91 + 1) )
        {
          v7 = (char *)v114;
          v50 = *(_DWORD *)&NewIrql[4];
          v45 = (volatile signed __int32 *)v111;
          goto LABEL_64;
        }
      }
      v48 = 0LL;
LABEL_185:
      v54 = SourceString;
      goto LABEL_186;
    }
LABEL_84:
    v44 = v116;
LABEL_85:
    if ( (_DWORD)v107 )
    {
      if ( gWfpPerProContext )
      {
        v64 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v64 - 4) <= 1 )
          *v64 = 0;
      }
      KeLowerIrql(NewIrql[0]);
    }
    if ( v50 )
    {
      WfpReportSysErrorAsNtStatus(v48, "SrpGetEnterpriseContextTokenAccessInformation", (unsigned int)v50);
    }
    else
    {
      *((_QWORD *)v7 + 16) = *((_QWORD *)v45 + 1);
      if ( *((_DWORD *)v45 + 1) )
      {
        v101 = (void **)(v7 + 120);
        if ( !WfpPoolAllocNonPaged(*((unsigned __int16 *)v45 + 8) + 2LL, 0x45656C41u) )
        {
          memmove(*v101, *((const void **)v45 + 3), *((unsigned __int16 *)v45 + 8));
          v102 = *((unsigned __int16 *)v45 + 8);
          *v44 = v102;
          *((_WORD *)v7 + 57) = *((_WORD *)v45 + 9);
          *((_WORD *)*v101 + ((unsigned __int64)v102 >> 1)) = 0;
        }
      }
    }
    if ( v45 )
      ExFreePoolWithTag((PVOID)v45, 0);
    goto LABEL_94;
  }
  v18 = WfpReportSysErrorAsNtStatus(v35, "SeTokenFromAccessInformation", v34);
LABEL_21:
  if ( v18 )
    goto LABEL_214;
  return v18;
}
