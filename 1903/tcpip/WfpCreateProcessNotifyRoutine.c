/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0081A14
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00818E0 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C00822CC (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00823B0 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0082440 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C01670B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C01672F4 (WfpLookupFilePathEntry.c)
 */

NTSTATUS __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  _FILE_OBJECT *v4; // rcx
  _QWORD *v5; // r12
  struct _FLT_FILE_NAME_INFORMATION *v6; // r14
  UNICODE_STRING *p_Name; // rsi
  NTSTATUS FileNameInformationUnsafe; // eax
  WCHAR *v9; // rcx
  NTSTATUS v10; // ebx
  PSID *PoolWithTag; // rdi
  __int64 v12; // r15
  USHORT MaximumLength; // ax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  PSLIST_ENTRY v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rbx
  size_t v22; // r8
  NTSTATUS v23; // eax
  _SLIST_ENTRY *v24; // rsi
  PACCESS_TOKEN v25; // r14
  const WCHAR *Buffer; // r14
  __int64 v27; // rbx
  int LockArray_high; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdi
  PSLIST_ENTRY v33; // rsi
  __int64 v34; // rdx
  __int64 (__fastcall *v35)(__int64, __int64, __int64, __int64); // rax
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdi
  PEPROCESS *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  ULONG_PTR Next; // r8
  __int64 v45; // rcx
  _DWORD **v46; // rax
  PSLIST_ENTRY v47; // rsi
  _SLIST_ENTRY *v48; // rcx
  _SLIST_ENTRY *v49; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v51; // rcx
  _DWORD **v52; // rax
  char v53; // r9
  signed __int32 v54; // edx
  unsigned __int32 v55; // ecx
  NTSTATUS result; // eax
  __int64 v57; // rdx
  __int64 (__fastcall *v58)(__int64, __int64, __int64, __int64); // rax
  __int64 v59; // r8
  __int64 v60; // rcx
  NTSTATUS v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rdx
  bool v64; // zf
  NTSTATUS v65; // eax
  NTSTATUS v66; // ebx
  int v67; // r8d
  int v68; // r8d
  const char *v69; // rdx
  const WCHAR *v70; // r9
  signed __int64 v71; // r8
  __int64 v72; // rdx
  WCHAR v73; // ax
  WCHAR *v74; // rax
  const char *v75; // rdx
  int v76; // r8d
  _SLIST_ENTRY *v77; // rdi
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v91; // [rsp+68h] [rbp-98h]
  int TokenInformation; // [rsp+70h] [rbp-90h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v94; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+98h] [rbp-68h] BYREF
  PSLIST_ENTRY v97; // [rsp+A0h] [rbp-60h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  _SLIST_ENTRY *v99; // [rsp+B0h] [rbp-50h]
  _SLIST_ENTRY *v100; // [rsp+B8h] [rbp-48h]
  PVOID v101; // [rsp+C0h] [rbp-40h]
  _DWORD v102[2]; // [rsp+C8h] [rbp-38h] BYREF
  _SLIST_ENTRY *v103; // [rsp+D0h] [rbp-30h]
  PVOID Object; // [rsp+D8h] [rbp-28h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR SourceString; // [rsp+E8h] [rbp-18h] BYREF
  PEPROCESS v107; // [rsp+F0h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  __int64 v110; // [rsp+138h] [rbp+38h]
  _QWORD v111[14]; // [rsp+140h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v113; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1D8h] [rbp+D8h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  v4 = *(_FILE_OBJECT **)(a3 + 40);
  v5 = 0LL;
  DestinationString.Buffer = 0LL;
  FileHandle = 0LL;
  v101 = 0LL;
  v94 = 0LL;
  if ( v4 && (*((_DWORD *)v4 + 20) & 0x4000) == 0 )
    goto LABEL_3;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  pImageFileName = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v65 = SeLocateProcessImageName(Process, &pImageFileName);
  if ( v65 < 0 )
    goto LABEL_87;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = pImageFileName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v66 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
  ExFreePoolWithTag(pImageFileName, 0);
  if ( v66 < 0 )
  {
    v67 = v66;
LABEL_88:
    v39 = WfpReportSysErrorAsNtStatus((__int64)v4, (int)"WfpCreateProcessNotifyRoutine", v67);
    goto LABEL_69;
  }
  v65 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v101 = Object;
  v4 = (_FILE_OBJECT *)Object;
  if ( v65 < 0 )
  {
LABEL_87:
    v67 = v65;
    goto LABEL_88;
  }
LABEL_3:
  v6 = 0LL;
  p_Name = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
  v10 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe )
  {
    WfpReportSysErrorAsNtStatus((__int64)v9, (int)"FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
  }
  else
  {
    v6 = FileNameInformation;
    p_Name = &FileNameInformation->Name;
  }
  PoolWithTag = 0LL;
  v12 = 8LL;
  if ( v10 )
  {
    v68 = v10;
    v69 = "WfpAleQueryNormalizedImageFileName";
LABEL_94:
    v21 = WfpReportSysErrorAsNtStatus((__int64)v9, (int)v69, v68);
    goto LABEL_19;
  }
  if ( !p_Name->Length )
  {
    v21 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)processPathLookasideListSmall,
            (PSLIST_ENTRY *)&SourceString);
    if ( v21 )
      goto LABEL_19;
    v70 = SourceString;
    v9 = (WCHAR *)SourceString;
    v71 = (char *)L"Unknown" - (char *)SourceString;
    v72 = 8LL;
    do
    {
      if ( v72 == -2147483638 )
        break;
      v73 = *(WCHAR *)((char *)v9 + v71);
      if ( !v73 )
        break;
      *v9++ = v73;
      --v72;
    }
    while ( v72 );
    v74 = v9 - 1;
    v68 = v72 == 0 ? 0x80000005 : 0;
    if ( v72 )
      v74 = v9;
    *v74 = 0;
    if ( v72 )
    {
      v5 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString, v70);
      goto LABEL_19;
    }
    v69 = "RtlStringCbCopyW";
    goto LABEL_94;
  }
  MaximumLength = p_Name->MaximumLength;
  if ( MaximumLength > 0x200u )
  {
    v21 = WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
    if ( v21 )
      goto LABEL_19;
    v19 = v99;
    v22 = p_Name->MaximumLength + 2LL;
  }
  else
  {
    v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v15 = *((_QWORD *)processPathLookasideListLarge + 4);
    v16 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
    if ( (unsigned int)v14 < *(_DWORD *)processPathLookasideListLarge )
      v16 = (unsigned int)v14;
    v17 = *(_QWORD *)(v15 + 8 * v16);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList(processPathLookasideListLarge, *(_QWORD *)(v15 + 8 * v16), v14, v15);
    ++*(_DWORD *)(v17 + 20);
    v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
    v20 = 0LL;
    if ( !v19 )
    {
      v57 = *(unsigned int *)(v17 + 44);
      v58 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48);
      v59 = *(unsigned int *)(v17 + 40);
      v60 = *(unsigned int *)(v17 + 36);
      ++*(_DWORD *)(v17 + 24);
      v19 = (PSLIST_ENTRY)v58(v60, v57, v59, v17);
      v20 = 0LL;
    }
    v99 = v19;
    if ( !v19 )
      v20 = WfpReportSysErrorAsNtStatus(v18, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v21 = v20;
    if ( v20 )
    {
      WfpReportError(v20, (int)"WfpAllocateFromPerProcessorLookasideList");
      PoolWithTag = 0LL;
      goto LABEL_19;
    }
    v5 = processPathLookasideListLarge;
    v22 = 514LL;
  }
  memset(v19, 0, v22);
  DestinationString.MaximumLength = p_Name->MaximumLength;
  DestinationString.Buffer = (PWCH)v19;
  v23 = RtlDowncaseUnicodeString(&DestinationString, p_Name, 0);
  PoolWithTag = 0LL;
  if ( v23 )
  {
    v68 = v23;
    v69 = "RtlDowncaseUnicodeString";
    goto LABEL_94;
  }
LABEL_19:
  if ( v6 )
    FltReleaseFileNameInformation(v6);
  if ( v21 )
  {
    v75 = "WfpAleCaptureImageFileName";
LABEL_113:
    WfpReportError(v21, (int)v75);
    goto LABEL_114;
  }
  TokenHandle = 0LL;
  ReturnLength = 0;
  v24 = 0LL;
  v100 = 0LL;
  TokenInformation = 0;
  v21 = 0LL;
  v94 = 0LL;
  v25 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v25, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_25;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
  {
LABEL_24:
    v94 = v24;
    goto LABEL_25;
  }
  v61 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v61 != -1073741789 )
    goto LABEL_110;
  PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength, 0x6E707641u);
  if ( !PoolWithTag )
  {
    v76 = -1073741670;
LABEL_111:
    v21 = WfpReportSysErrorAsNtStatus(v62, (int)"WfpCapturePackageSid", v76);
    goto LABEL_25;
  }
  v61 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, PoolWithTag, ReturnLength, &ReturnLength);
  if ( v61 < 0 )
  {
LABEL_110:
    v76 = v61;
    goto LABEL_111;
  }
  if ( !*PoolWithTag )
    goto LABEL_24;
  v21 = WfpAppTriggerCopySid(*PoolWithTag);
  if ( !v21 )
  {
    v24 = v100;
    goto LABEL_24;
  }
LABEL_25:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v25 )
    PsDereferencePrimaryToken(v25);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v21 )
  {
    v75 = "WfpCapturePackageSid";
    goto LABEL_113;
  }
  Buffer = DestinationString.Buffer;
  *(_WORD *)&LockState.OldIrql = 0;
  v27 = 0LL;
  LockState.Flags = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v97 = 0LL;
  v107 = Process;
  v29 = (unsigned int)(LockArray_high + 1);
  v30 = *((_QWORD *)processTableLookasideList + 4);
  v31 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  if ( (unsigned int)v29 < *(_DWORD *)processTableLookasideList )
    v31 = (unsigned int)v29;
  v32 = *(_QWORD *)(v30 + 8 * v31);
  if ( !*(_BYTE *)(v32 + 112) )
    PplpLazyInitializeLookasideList(processTableLookasideList, *(_QWORD *)(v30 + 8 * v31), v29, v30);
  ++*(_DWORD *)(v32 + 20);
  v33 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v32);
  if ( v33
    || (v34 = *(unsigned int *)(v32 + 44),
        v35 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v32 + 48),
        v36 = *(unsigned int *)(v32 + 40),
        v37 = *(unsigned int *)(v32 + 36),
        ++*(_DWORD *)(v32 + 24),
        (v33 = (PSLIST_ENTRY)v35(v37, v34, v36, v32)) != 0LL) )
  {
    v39 = 0LL;
  }
  else
  {
    v39 = WfpReportSysErrorAsNtStatus(v38, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  }
  if ( v39 )
  {
    WfpReportError(v39, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  else
  {
    memset(v33, 0, 0x78uLL);
    v40 = &v107;
    do
    {
      v41 = *(unsigned __int8 *)v40;
      v40 = (PEPROCESS *)((char *)v40 + 1);
      v27 = v41 + 37 * v27;
      --v12;
    }
    while ( v12 );
    v42 = (v27 << gAleNumHashEntryBits) | 3;
    v33->Next = (_SLIST_ENTRY *)Process;
    RtlInitUnicodeString((PUNICODE_STRING)(&v33->Next + 1), Buffer);
    v33[2].Next = a2;
    v33[3].Next = v94;
    *((_QWORD *)&v33[1].Next + 1) = v5;
    v33[7].Next = (_SLIST_ENTRY *)v42;
    LOBYTE(v42) = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( (_BYTE)v42 != 2 && gWfpPerProContext )
    {
      v43 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v43 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v43 = 4;
    }
    v39 = 0LL;
    Next = (ULONG_PTR)v33[7].Next;
    if ( !Next )
    {
      Next = -1LL;
      v33[7].Next = (_SLIST_ENTRY *)-1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v33[6], Next, 0LL) )
    {
      v82 = WfpReportSysErrorAsNtStatus(v45, (int)"RtlCreateHashTable", -1073741801);
      v39 = v82;
      if ( v82 )
        WfpReportError(v82, (int)"WfpHashtableInsert");
    }
    if ( !v39 )
    {
      *((_DWORD *)&v33[4].Next + 2) = 1;
      *((_WORD *)&v33[4].Next + 6) = 1;
      v33[5].Next = v33;
      *((_QWORD *)&v33[5].Next + 1) = WfpAlepProcessInformationCleanup;
      v91 = (volatile signed __int32 *)(&v33[4].Next + 1);
      *((_DWORD *)&v33[4].Next + 2) += 4;
      ObfReferenceObject(v33->Next);
      v91 = (volatile signed __int32 *)(&v33[4].Next + 1);
      v97 = v33;
      *((_DWORD *)&v33[4].Next + 2) += 4;
    }
    if ( gWfpPerProContext )
    {
      v46 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v46 == 4 )
        **v46 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v39 )
    {
      v47 = v97;
      v102[1] = 0;
      v48 = v97[3].Next;
      v49 = v97 + 4;
      *((_DWORD *)&v97[3].Next + 2) = 0;
      v102[0] = *((unsigned __int16 *)&v47->Next + 5);
      v103 = v47[1].Next;
      if ( v48 )
      {
        if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(v48) )
        {
          *((_DWORD *)&v47[3].Next + 2) = 1;
LABEL_63:
          v91 = (volatile signed __int32 *)(&v97[4].Next + 1);
          v53 = *((_BYTE *)&v97[4].Next + 12);
          do
          {
            v55 = *v91 & 3 | (4 * ((unsigned __int32)*v91 >> 2) - 4);
            if ( v53 && v55 < 4 )
              v55 |= 2u;
            v54 = *v91;
          }
          while ( v54 != _InterlockedCompareExchange(v91, v55, v54) );
          if ( v55 < 4 && (v55 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))v91 + 2))(*((_QWORD *)v91 + 1));
LABEL_69:
          if ( !v39 )
            goto LABEL_70;
          goto LABEL_114;
        }
        LOBYTE(v63) = 1;
        v64 = (unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v102, v63, v49) == 0;
      }
      else
      {
        *(_WORD *)&v113.OldIrql = 0;
        v113.Flags = 0;
        memset(v111, 0, 0x40uLL);
        CurrentIrql = KeGetCurrentIrql();
        NdisAcquireRWLockRead(filePathTableLock, &v113, 0);
        if ( CurrentIrql != 2 && gWfpPerProContext )
        {
          v51 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v51 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v51 = 4;
        }
        if ( !numFilePathTableEntries )
        {
          if ( gWfpPerProContext )
          {
            v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v52 == 4 )
              **v52 = 0;
          }
          NdisReleaseRWLock(filePathTableLock, &v113);
          goto LABEL_63;
        }
        v83 = WfpLookupFilePathEntry(v102, 0LL);
        v84 = v83;
        if ( v83 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v83 + 56));
          LODWORD(v111[0]) = 1;
          v111[1] = v83 + 40;
          WfpIncrementTriggerCountAndQ(v83 + 40, v111, 0LL);
          v85 = *(_QWORD *)(v84 + 24);
          v110 = v85;
          v49->Next = *(_SLIST_ENTRY **)(v85 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v85 + 24));
        }
        WfpReleaseFastWriteLock(&filePathTableLock, &v113);
        v64 = v84 == 0;
      }
      if ( !v64 )
        *((_DWORD *)&v47[3].Next + 2) = 2;
      goto LABEL_63;
    }
  }
  if ( v33 )
  {
    v78 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v79 = *((_QWORD *)processTableLookasideList + 4);
    v80 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    if ( (unsigned int)v78 < *(_DWORD *)processTableLookasideList )
      v80 = (unsigned int)v78;
    v81 = *(_QWORD *)(v79 + 8 * v80);
    if ( !*(_BYTE *)(v81 + 112) )
      PplpLazyInitializeLookasideList(processTableLookasideList, *(_QWORD *)(v79 + 8 * v80), v78, v79);
    ++*(_DWORD *)(v81 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, v33);
    }
    else
    {
      ++*(_DWORD *)(v81 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v81 + 56))(v33, v81);
    }
  }
  WfpReportError(v39, (int)"WfpAleInsertProcessInformation");
LABEL_114:
  v77 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v5 )
    {
      v86 = v5[4];
      v87 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v88 = (unsigned int)(*(_DWORD *)v5 - 1);
      if ( (unsigned int)v87 < *(_DWORD *)v5 )
        v88 = (unsigned int)v87;
      v89 = *(_QWORD *)(v86 + 8 * v88);
      if ( !*(_BYTE *)(v89 + 112) )
        PplpLazyInitializeLookasideList(v5, *(_QWORD *)(v86 + 8 * v88), v87, v86);
      ++*(_DWORD *)(v89 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v89) < *(_WORD *)(v89 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v89, v77);
      }
      else
      {
        ++*(_DWORD *)(v89 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v89 + 56))(v77, v89);
      }
    }
    else
    {
      WfpPoolFree((void **)&DestinationString.Buffer);
    }
  }
  if ( v94 )
    WfpPoolFree((void **)&v94);
LABEL_70:
  result = (int)v101;
  if ( v101 )
    result = ObfDereferenceObject(v101);
  if ( FileHandle )
    return ZwClose(FileHandle);
  return result;
}
