/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0046140
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0046010 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C0046A6C (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0046B50 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0046C10 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0165624 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C0165850 (WfpLookupFilePathEntry.c)
 */

int __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  _SLIST_ENTRY *v3; // rdi
  PVOID v5; // r13
  _FILE_OBJECT *v7; // rcx
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  PFLT_FILE_NAME_INFORMATION v11; // r14
  USHORT MaximumLength; // ax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  PSLIST_ENTRY v16; // rdi
  __int64 v17; // rbx
  size_t v18; // r8
  USHORT v19; // ax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r14
  PSID *PoolWithTag; // rsi
  PACCESS_TOKEN v24; // rbx
  const WCHAR *Buffer; // rdi
  __int64 v26; // rax
  __int64 v27; // rbx
  PSLIST_ENTRY v28; // rsi
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, __int64); // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // r15
  __int64 v38; // rcx
  ULONG_PTR Next; // r8
  __int64 v40; // rcx
  _DWORD **v41; // rax
  PSLIST_ENTRY v42; // rdi
  _SLIST_ENTRY *v43; // rcx
  bool v44; // si
  __int64 v45; // rcx
  _DWORD **v46; // rax
  char v47; // r9
  signed __int32 v48; // edx
  unsigned __int32 v49; // ecx
  __int64 v50; // rax
  NTSTATUS InformationToken; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  NTSTATUS v55; // eax
  NTSTATUS v56; // ebx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  const WCHAR *v60; // r10
  WCHAR *v61; // rcx
  __int64 v62; // rdx
  signed __int64 v63; // r9
  __int64 v64; // r8
  WCHAR v65; // ax
  _SLIST_ENTRY *v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rax
  unsigned int v69; // r8d
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rsi
  __int64 v75; // rcx
  __int64 v76; // r9
  unsigned int v77; // r8d
  __int64 v78; // rax
  __int64 v79; // rbx
  PVOID v81; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v82; // [rsp+68h] [rbp-A0h]
  __int64 TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-90h] BYREF
  _SLIST_ENTRY *v85; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+98h] [rbp-70h] BYREF
  PSLIST_ENTRY v88; // [rsp+A0h] [rbp-68h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v90[2]; // [rsp+B0h] [rbp-58h] BYREF
  _SLIST_ENTRY *v91; // [rsp+C0h] [rbp-48h]
  _SLIST_ENTRY *v92; // [rsp+C8h] [rbp-40h]
  __int64 v93; // [rsp+D0h] [rbp-38h]
  PVOID Object; // [rsp+D8h] [rbp-30h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E0h] [rbp-28h] BYREF
  PCWSTR SourceString[2]; // [rsp+E8h] [rbp-20h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v99[8]; // [rsp+138h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v101; // [rsp+1C8h] [rbp+C0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1D0h] [rbp+C8h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v7 = *(_FILE_OBJECT **)(a3 + 40);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v81 = 0LL;
  FileHandle = 0LL;
  v85 = 0LL;
  if ( !v7 || (*((_DWORD *)v7 + 20) & 0x4000) != 0 )
  {
    pImageFileName = 0LL;
    v55 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v55 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v56 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v56 < 0 )
      {
        v57 = (unsigned int)v56;
LABEL_85:
        v50 = WfpReportSysErrorAsNtStatus(v7, "WfpCreateProcessNotifyRoutine", v57);
        v34 = v50;
        v37 = 0LL;
        goto LABEL_67;
      }
      v55 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      v7 = (_FILE_OBJECT *)Object;
      if ( v55 >= 0 )
        goto LABEL_3;
    }
    v57 = (unsigned int)v55;
    goto LABEL_85;
  }
LABEL_3:
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v7, 0LL, 0x101u, &FileNameInformation);
  v10 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe )
  {
    WfpReportSysErrorAsNtStatus(v9, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
    v17 = WfpReportSysErrorAsNtStatus(v58, "WfpAleQueryNormalizedImageFileName", v10);
    goto LABEL_21;
  }
  v11 = FileNameInformation;
  if ( !FileNameInformation->Name.Length )
  {
    v17 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)SourceString);
    if ( !v17 )
    {
      v60 = SourceString[0];
      v61 = (WCHAR *)SourceString[0];
      v62 = 8LL;
      v63 = (char *)L"Unknown" - (char *)SourceString[0];
      v64 = 0LL;
      while ( v62 != -2147483638 )
      {
        v65 = *(WCHAR *)((char *)v61 + v63);
        if ( !v65 )
          break;
        *v61++ = v65;
        if ( !--v62 )
        {
          --v61;
          v64 = 2147483653LL;
          break;
        }
      }
      *v61 = 0;
      if ( (_DWORD)v64 )
      {
        v17 = WfpReportSysErrorAsNtStatus(v61, "RtlStringCbCopyW", v64);
      }
      else
      {
        v81 = processPathLookasideListSmall;
        RtlInitUnicodeString(&DestinationString, v60);
      }
    }
    goto LABEL_19;
  }
  MaximumLength = FileNameInformation->Name.MaximumLength;
  if ( MaximumLength <= 0x200u )
  {
    v13 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v13 >= *(_DWORD *)processPathLookasideListLarge )
      v13 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
    v14 = *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v13);
    if ( !*(_BYTE *)(v14 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)processPathLookasideListLarge,
        *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v13));
    ++*(_DWORD *)(v14 + 20);
    v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v14);
    if ( !v16 )
    {
      ++*(_DWORD *)(v14 + 24);
      v16 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v14 + 48))(
                            *(unsigned int *)(v14 + 36),
                            *(unsigned int *)(v14 + 44),
                            *(unsigned int *)(v14 + 40),
                            v14);
    }
    v91 = v16;
    if ( v16 )
    {
      v17 = 0LL;
    }
    else
    {
      v59 = WfpReportSysErrorAsNtStatus(v15, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v17 = v59;
      if ( v59 )
        WfpReportError(v59, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( v17 )
      goto LABEL_18;
    v18 = 514LL;
    v81 = processPathLookasideListLarge;
LABEL_16:
    memset(v16, 0, v18);
    v19 = v11->Name.MaximumLength;
    DestinationString.Buffer = (PWCH)v16;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v19;
    v20 = RtlDowncaseUnicodeString(&DestinationString, &v11->Name, 0);
    if ( v20 )
      v17 = WfpReportSysErrorAsNtStatus(v21, "RtlDowncaseUnicodeString", v20);
LABEL_18:
    v3 = 0LL;
    goto LABEL_19;
  }
  v17 = WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
  if ( !v17 )
  {
    v81 = 0LL;
    v18 = v11->Name.MaximumLength + 2LL;
    v16 = v91;
    goto LABEL_16;
  }
LABEL_19:
  if ( v11 )
    FltReleaseFileNameInformation(v11);
LABEL_21:
  if ( v17 )
  {
    LODWORD(v50) = WfpReportError(v17, "WfpAleCaptureImageFileName");
    v37 = (__int64)v81;
    goto LABEL_103;
  }
  TokenHandle = 0LL;
  v85 = 0LL;
  v22 = 0LL;
  PoolWithTag = 0LL;
  TokenInformation = 0LL;
  v92 = 0LL;
  v24 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v24, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) >= 0 )
  {
    ZwQueryInformationToken(
      TokenHandle,
      TokenIsAppContainer,
      (char *)&TokenInformation + 4,
      4u,
      (PULONG)&TokenInformation);
    if ( !HIDWORD(TokenInformation) )
    {
LABEL_24:
      v85 = v3;
      goto LABEL_25;
    }
    InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, (PULONG)&TokenInformation);
    if ( InformationToken != -1073741789 )
      goto LABEL_107;
    PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)TokenInformation, 0x6E707641u);
    if ( !PoolWithTag )
    {
      v22 = WfpReportSysErrorAsNtStatus(v53, "WfpCapturePackageSid", 3221225626LL);
      goto LABEL_25;
    }
    InformationToken = ZwQueryInformationToken(
                         TokenHandle,
                         TokenAppContainerSid,
                         PoolWithTag,
                         TokenInformation,
                         (PULONG)&TokenInformation);
    if ( InformationToken >= 0 )
    {
      if ( !*PoolWithTag )
        goto LABEL_24;
      v22 = WfpAppTriggerCopySid(*PoolWithTag);
      if ( !v22 )
      {
        v3 = v92;
        goto LABEL_24;
      }
    }
    else
    {
LABEL_107:
      v22 = WfpReportSysErrorAsNtStatus(v52, "WfpCapturePackageSid", (unsigned int)InformationToken);
    }
  }
LABEL_25:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v24 )
    PsDereferencePrimaryToken(v24);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v22 )
  {
    LODWORD(v50) = WfpReportError(v22, "WfpCapturePackageSid");
    v37 = (__int64)v81;
  }
  else
  {
    Buffer = DestinationString.Buffer;
    v93 = 0LL;
    v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v88 = 0LL;
    if ( (unsigned int)v26 >= *(_DWORD *)processTableLookasideList )
      v26 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    if ( v28
      || (v29 = *(unsigned int *)(v27 + 44),
          v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48),
          v31 = *(unsigned int *)(v27 + 40),
          v32 = *(unsigned int *)(v27 + 36),
          ++*(_DWORD *)(v27 + 24),
          (v28 = (PSLIST_ENTRY)v30(v32, v29, v31, v27)) != 0LL) )
    {
      v34 = 0LL;
    }
    else
    {
      v67 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v34 = v67;
      if ( v67 )
        WfpReportError(v67, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( v34 )
    {
      v37 = (__int64)v81;
    }
    else
    {
      memset(v28, 0, 0x78uLL);
      v35 = (unsigned __int8)Process + 37 * v93;
      v28->Next = (_SLIST_ENTRY *)Process;
      v36 = ((HIBYTE(Process)
            + 37
            * (BYTE6(Process)
             + 37
             * (BYTE5(Process)
              + 37 * (BYTE4(Process) + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37 * v35))))))) << gAleNumHashEntryBits) | 3;
      v93 = v36;
      RtlInitUnicodeString((PUNICODE_STRING)(&v28->Next + 1), Buffer);
      v37 = (__int64)v81;
      v28[3].Next = v85;
      *((_QWORD *)&v28[1].Next + 1) = v81;
      v28[2].Next = a2;
      v28[7].Next = (_SLIST_ENTRY *)v36;
      LOBYTE(v36) = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( !(_BYTE)v36 && gWfpPerProContext )
      {
        v38 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v38 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v38 = 4;
      }
      Next = (ULONG_PTR)v28[7].Next;
      v34 = 0LL;
      if ( !Next )
      {
        Next = -1LL;
        v28[7].Next = (_SLIST_ENTRY *)-1LL;
      }
      if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v28[6], Next, 0LL) )
      {
        v68 = WfpReportSysErrorAsNtStatus(v40, "RtlCreateHashTable", 3221225495LL);
        v34 = v68;
        if ( v68 )
          WfpReportError(v68, "WfpHashtableInsert");
      }
      if ( !v34 )
      {
        *((_DWORD *)&v28[4].Next + 2) = 1;
        *((_WORD *)&v28[4].Next + 6) = 1;
        v28[5].Next = v28;
        *((_QWORD *)&v28[5].Next + 1) = WfpAlepProcessInformationCleanup;
        *((_DWORD *)&v28[4].Next + 2) += 4;
        ObfReferenceObject(v28->Next);
        v88 = v28;
        *((_DWORD *)&v28[4].Next + 2) += 4;
      }
      if ( gWfpPerProContext )
      {
        v41 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v41 == 4 )
          **v41 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v34 )
      {
        v42 = v88;
        v90[0] = 0LL;
        v43 = v88[3].Next;
        *((_DWORD *)&v88[3].Next + 2) = 0;
        LODWORD(v90[0]) = *((unsigned __int16 *)&v42->Next + 5);
        v90[1] = v42[1].Next;
        if ( v43 )
        {
          if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(v43) )
          {
            *((_DWORD *)&v42[3].Next + 2) = 1;
            goto LABEL_61;
          }
          LOBYTE(v54) = 1;
          if ( !(unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v90, v54, &v42[4]) )
            goto LABEL_61;
        }
        else
        {
          memset(v99, 0, sizeof(v99));
          v44 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(filePathTableLock, &v101, 0);
          if ( !v44 && gWfpPerProContext )
          {
            v45 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v45 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v45 = 4;
          }
          if ( !numFilePathTableEntries )
          {
            if ( gWfpPerProContext )
            {
              v46 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v46 == 4 )
                **v46 = 0;
            }
            NdisReleaseRWLock(filePathTableLock, &v101);
            goto LABEL_61;
          }
          v73 = WfpLookupFilePathEntry(v90, 0LL);
          v74 = v73;
          if ( v73 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v73 + 56));
            LODWORD(v99[0]) = 1;
            v99[1] = v73 + 40;
            WfpIncrementTriggerCountAndQ(v73 + 40, v99, 0LL);
            v75 = *(_QWORD *)(v74 + 24);
            SourceString[1] = (PCWSTR)v75;
            v42[4].Next = *(_SLIST_ENTRY **)(v75 + 16);
            _InterlockedIncrement((volatile signed __int32 *)(v75 + 24));
          }
          WfpReleaseFastReadLock(&filePathTableLock, &v101);
          if ( !v74 )
            goto LABEL_61;
        }
        *((_DWORD *)&v42[3].Next + 2) = 2;
LABEL_61:
        v82 = (volatile signed __int32 *)(&v88[4].Next + 1);
        v47 = *((_BYTE *)&v88[4].Next + 12);
        do
        {
          v48 = *v82;
          v49 = *v82 & 3 | (4 * ((unsigned __int32)*v82 >> 2) - 4);
          if ( v47 && v49 < 4 )
            v49 |= 2u;
          LODWORD(v50) = _InterlockedCompareExchange(v82, v49, v48);
        }
        while ( v48 != (_DWORD)v50 );
        if ( v49 < 4 && (v49 & 3) != 1 )
          LODWORD(v50) = (*((__int64 (__fastcall **)(_QWORD))v82 + 2))(*((_QWORD *)v82 + 1));
LABEL_67:
        if ( !v34 )
          goto LABEL_68;
        goto LABEL_103;
      }
    }
    if ( v28 )
    {
      v69 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v70 = *((_QWORD *)processTableLookasideList + 4);
      v71 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
      if ( v69 < *(_DWORD *)processTableLookasideList )
        v71 = v69;
      v72 = *(_QWORD *)(v70 + 8 * v71);
      if ( !*(_BYTE *)(v72 + 112) )
        PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v70 + 8 * v71));
      ++*(_DWORD *)(v72 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v72) < *(_WORD *)(v72 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v72, v28);
      }
      else
      {
        ++*(_DWORD *)(v72 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v72 + 56))(v28, v72);
      }
    }
    LODWORD(v50) = WfpReportError(v34, "WfpAleInsertProcessInformation");
  }
LABEL_103:
  v66 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v37 )
    {
      v76 = *(_QWORD *)(v37 + 32);
      v77 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v78 = (unsigned int)(*(_DWORD *)v37 - 1);
      if ( v77 < *(_DWORD *)v37 )
        v78 = v77;
      v79 = *(_QWORD *)(v76 + 8 * v78);
      if ( !*(_BYTE *)(v79 + 112) )
        PplpLazyInitializeLookasideList(v37, *(_QWORD *)(v76 + 8 * v78));
      ++*(_DWORD *)(v79 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v79) < *(_WORD *)(v79 + 16) )
      {
        LODWORD(v50) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v79, v66);
      }
      else
      {
        ++*(_DWORD *)(v79 + 32);
        LODWORD(v50) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v79 + 56))(v66, v79);
      }
    }
    else
    {
      LODWORD(v50) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v85 )
    LODWORD(v50) = WfpPoolFree(&v85);
LABEL_68:
  if ( v5 )
    LODWORD(v50) = ObfDereferenceObject(v5);
  if ( FileHandle )
    LODWORD(v50) = ZwClose(FileHandle);
  return v50;
}
