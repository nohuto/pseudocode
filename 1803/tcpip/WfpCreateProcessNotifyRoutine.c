/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C00031B0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030A0 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C0003A18 (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0003AE8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0003BDC (WfpLookupSidTableAndUpdateCount.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0131A24 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C0131C34 (WfpLookupFilePathEntry.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C0138B5C (WfpAleCaptureKnownProcessFileName.c)
 */

int __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  _SLIST_ENTRY *v3; // rbx
  PVOID v5; // r13
  int v7; // eax
  _FILE_OBJECT *v8; // rcx
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  PFLT_FILE_NAME_INFORMATION v12; // r14
  USHORT MaximumLength; // ax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  PSLIST_ENTRY v17; // rdi
  size_t v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r14
  PSID *p_Next; // rsi
  _SLIST_ENTRY *v23; // rdi
  PACCESS_TOKEN v24; // rbx
  const WCHAR *Buffer; // rdi
  __int64 v26; // rax
  __int64 v27; // rbx
  PSLIST_ENTRY v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  ULONG_PTR Next; // r8
  __int64 v34; // rcx
  _DWORD **v35; // rax
  PSLIST_ENTRY v36; // rdi
  _SLIST_ENTRY *v37; // rcx
  bool v38; // si
  __int64 v39; // rcx
  _DWORD **v40; // rax
  char v41; // r9
  signed __int32 v42; // edx
  unsigned __int32 v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 (__fastcall *v46)(__int64, __int64, __int64, __int64); // rax
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  NTSTATUS InformationToken; // eax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  NTSTATUS v54; // eax
  __int64 v55; // rcx
  NTSTATUS v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  const WCHAR *v61; // r10
  WCHAR *v62; // rcx
  __int64 v63; // rdx
  signed __int64 v64; // r9
  __int64 v65; // r8
  WCHAR v66; // ax
  _SLIST_ENTRY *v67; // rdi
  __int64 v68; // rax
  __int64 v69; // rax
  unsigned int v70; // r8d
  __int64 v71; // r9
  __int64 v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rax
  __int64 v75; // rsi
  __int64 v76; // rcx
  __int64 v77; // r9
  unsigned int v78; // r8d
  __int64 v79; // rax
  __int64 v80; // rbx
  ULONG ReturnLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v83; // [rsp+70h] [rbp-98h]
  _QWORD *v84; // [rsp+78h] [rbp-90h]
  int TokenInformation; // [rsp+80h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-80h] BYREF
  _SLIST_ENTRY *v87; // [rsp+90h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A8h] [rbp-60h] BYREF
  PSLIST_ENTRY v90; // [rsp+B0h] [rbp-58h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v92[2]; // [rsp+C0h] [rbp-48h] BYREF
  _SLIST_ENTRY *v93; // [rsp+D0h] [rbp-38h]
  _SLIST_ENTRY *v94; // [rsp+D8h] [rbp-30h]
  __int64 v95; // [rsp+E0h] [rbp-28h]
  PVOID Object; // [rsp+E8h] [rbp-20h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+F0h] [rbp-18h] BYREF
  PCWSTR SourceString[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v101[8]; // [rsp+148h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v103; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1E0h] [rbp+D8h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v84 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v7 = *(_DWORD *)(a3 + 8);
  FileHandle = 0LL;
  v87 = 0LL;
  if ( (v7 & 2) == 0 )
  {
    v8 = *(_FILE_OBJECT **)(a3 + 40);
    if ( (*((_DWORD *)v8 + 20) & 0x4000) != 0 )
    {
      pImageFileName = 0LL;
      v54 = SeLocateProcessImageName(Process, &pImageFileName);
      if ( v54 < 0 )
        goto LABEL_84;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v56 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v56 < 0 )
      {
        v44 = WfpReportSysErrorAsNtStatus(v57, "WfpCreateProcessNotifyRoutine", (unsigned int)v56);
        v29 = v44;
        goto LABEL_65;
      }
      v54 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      if ( v54 < 0 )
      {
LABEL_84:
        v44 = WfpReportSysErrorAsNtStatus(v55, "WfpCreateProcessNotifyRoutine", (unsigned int)v54);
        v29 = v44;
        goto LABEL_65;
      }
      v8 = (_FILE_OBJECT *)Object;
    }
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v8, 0LL, 0x101u, &FileNameInformation);
    v11 = FileNameInformationUnsafe;
    if ( FileNameInformationUnsafe )
    {
      WfpReportSysErrorAsNtStatus(v10, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
      v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v58, "WfpAleQueryNormalizedImageFileName", v11);
      goto LABEL_20;
    }
    v12 = FileNameInformation;
    if ( !FileNameInformation->Name.Length )
    {
      v3 = (_SLIST_ENTRY *)WfpAllocateFromPerProcessorLookasideList(
                             (__int64)processPathLookasideListSmall,
                             (PSLIST_ENTRY *)SourceString);
      if ( !v3 )
      {
        v61 = SourceString[0];
        v62 = (WCHAR *)SourceString[0];
        v63 = 8LL;
        v64 = (char *)L"Unknown" - (char *)SourceString[0];
        v65 = 0LL;
        while ( v63 != -2147483638 )
        {
          v66 = *(WCHAR *)((char *)v62 + v64);
          if ( !v66 )
            break;
          *v62++ = v66;
          if ( !--v63 )
          {
            --v62;
            v65 = 2147483653LL;
            break;
          }
        }
        *v62 = 0;
        if ( (_DWORD)v65 )
        {
          v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v62, "RtlStringCbCopyW", v65);
        }
        else
        {
          v84 = processPathLookasideListSmall;
          RtlInitUnicodeString(&DestinationString, v61);
        }
      }
      goto LABEL_18;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( MaximumLength > 0x200u )
    {
      v3 = (_SLIST_ENTRY *)WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
      if ( v3 )
      {
LABEL_18:
        if ( v12 )
          FltReleaseFileNameInformation(v12);
LABEL_20:
        if ( v3 )
        {
          LODWORD(v44) = WfpReportError(v3, "WfpAleCaptureImageFileName");
          goto LABEL_102;
        }
        goto LABEL_21;
      }
      v59 = v12->Name.MaximumLength;
      v84 = 0LL;
      v18 = v59 + 2;
      v17 = v93;
    }
    else
    {
      v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v14 >= *(_DWORD *)processPathLookasideListLarge )
        v14 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
      v15 = *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v14);
      if ( !*(_BYTE *)(v15 + 112) )
        PplpLazyInitializeLookasideList(
          processPathLookasideListLarge,
          *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v14));
      ++*(_DWORD *)(v15 + 20);
      v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
      if ( !v17 )
      {
        ++*(_DWORD *)(v15 + 24);
        v17 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v15 + 48))(
                              *(unsigned int *)(v15 + 36),
                              *(unsigned int *)(v15 + 44),
                              *(unsigned int *)(v15 + 40),
                              v15);
      }
      v93 = v17;
      if ( v17 )
      {
        v3 = 0LL;
      }
      else
      {
        v60 = WfpReportSysErrorAsNtStatus(v16, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
        v3 = (_SLIST_ENTRY *)v60;
        if ( v60 )
          WfpReportError(v60, "WfpAllocateFromPerProcessorLookasideList");
      }
      if ( v3 )
        goto LABEL_18;
      v18 = 514LL;
      v84 = processPathLookasideListLarge;
    }
    memset(v17, 0, v18);
    DestinationString.MaximumLength = v12->Name.MaximumLength;
    DestinationString.Length = 0;
    DestinationString.Buffer = (PWCH)v17;
    v19 = RtlDowncaseUnicodeString(&DestinationString, &v12->Name, 0);
    if ( v19 )
      v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v20, "RtlDowncaseUnicodeString", v19);
    goto LABEL_18;
  }
  v44 = WfpAleCaptureKnownProcessFileName(L"Pico", &DestinationString);
  if ( v44 )
    goto LABEL_102;
LABEL_21:
  TokenHandle = v3;
  v21 = (__int64)v3;
  ReturnLength[0] = (unsigned int)v3;
  p_Next = (PSID *)&v3->Next;
  v94 = v3;
  v23 = v3;
  TokenInformation = (int)v3;
  v87 = v3;
  v24 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v24, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_24;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, ReturnLength);
  if ( !TokenInformation )
    goto LABEL_23;
  InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, ReturnLength);
  if ( InformationToken != -1073741789 )
    goto LABEL_108;
  p_Next = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength[0], 0x6E707641u);
  if ( !p_Next )
  {
    v21 = WfpReportSysErrorAsNtStatus(v52, "WfpCapturePackageSid", 3221225626LL);
    goto LABEL_24;
  }
  InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, p_Next, ReturnLength[0], ReturnLength);
  if ( InformationToken >= 0 )
  {
    if ( !*p_Next )
    {
LABEL_23:
      v87 = v23;
      goto LABEL_24;
    }
    v21 = WfpAppTriggerCopySid(*p_Next);
    if ( !v21 )
    {
      v23 = v94;
      goto LABEL_23;
    }
  }
  else
  {
LABEL_108:
    v21 = WfpReportSysErrorAsNtStatus(v51, "WfpCapturePackageSid", (unsigned int)InformationToken);
  }
LABEL_24:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v24 )
    PsDereferencePrimaryToken(v24);
  if ( p_Next )
    ExFreePoolWithTag(p_Next, 0x6E707641u);
  if ( v21 )
  {
    LODWORD(v44) = WfpReportError(v21, "WfpCapturePackageSid");
  }
  else
  {
    Buffer = DestinationString.Buffer;
    v95 = 0LL;
    v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v90 = 0LL;
    if ( (unsigned int)v26 >= *(_DWORD *)processTableLookasideList )
      v26 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    if ( v28
      || (v45 = *(unsigned int *)(v27 + 44),
          v46 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48),
          v47 = *(unsigned int *)(v27 + 40),
          v48 = *(unsigned int *)(v27 + 36),
          ++*(_DWORD *)(v27 + 24),
          (v28 = (PSLIST_ENTRY)v46(v48, v45, v47, v27)) != 0LL) )
    {
      v29 = 0LL;
    }
    else
    {
      v68 = WfpReportSysErrorAsNtStatus(v49, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v29 = v68;
      if ( v68 )
        WfpReportError(v68, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( !v29 )
    {
      memset(v28, 0, 0x78uLL);
      v30 = (unsigned __int8)Process + 37 * v95;
      v28->Next = (_SLIST_ENTRY *)Process;
      v31 = ((HIBYTE(Process)
            + 37
            * (BYTE6(Process)
             + 37
             * (BYTE5(Process)
              + 37 * (BYTE4(Process) + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37 * v30))))))) << gAleNumHashEntryBits) | 3;
      v95 = v31;
      RtlInitUnicodeString((PUNICODE_STRING)(&v28->Next + 1), Buffer);
      *((_QWORD *)&v28[1].Next + 1) = v84;
      v28[3].Next = v87;
      v28[2].Next = a2;
      v28[7].Next = (_SLIST_ENTRY *)v31;
      LOBYTE(v31) = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( !(_BYTE)v31 && gWfpPerProContext )
      {
        v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v32 = 4;
      }
      Next = (ULONG_PTR)v28[7].Next;
      v29 = 0LL;
      if ( !Next )
      {
        Next = -1LL;
        v28[7].Next = (_SLIST_ENTRY *)-1LL;
      }
      if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v28[6], Next, 0LL) )
      {
        v69 = WfpReportSysErrorAsNtStatus(v34, "RtlCreateHashTable", 3221225495LL);
        v29 = v69;
        if ( v69 )
          WfpReportError(v69, "WfpHashtableInsert");
      }
      if ( !v29 )
      {
        *((_DWORD *)&v28[4].Next + 2) = 1;
        *((_WORD *)&v28[4].Next + 6) = 1;
        v28[5].Next = v28;
        *((_QWORD *)&v28[5].Next + 1) = WfpAlepProcessInformationCleanup;
        v83 = (volatile signed __int32 *)(&v28[4].Next + 1);
        *((_DWORD *)&v28[4].Next + 2) += 4;
        ObfReferenceObject(v28->Next);
        v83 = (volatile signed __int32 *)(&v28[4].Next + 1);
        v90 = v28;
        *((_DWORD *)&v28[4].Next + 2) += 4;
      }
      if ( gWfpPerProContext )
      {
        v35 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v35 == 4 )
          **v35 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v29 )
      {
        v36 = v90;
        v92[0] = 0LL;
        v37 = v90[3].Next;
        *((_DWORD *)&v90[3].Next + 2) = 0;
        LODWORD(v92[0]) = *((unsigned __int16 *)&v36->Next + 5);
        v92[1] = v36[1].Next;
        if ( v37 )
        {
          if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(v37) )
          {
            *((_DWORD *)&v36[3].Next + 2) = 1;
            goto LABEL_59;
          }
          LOBYTE(v53) = 1;
          if ( !(unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v92, v53, &v36[4]) )
            goto LABEL_59;
        }
        else
        {
          memset(v101, 0, sizeof(v101));
          v38 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(filePathTableLock, &v103, 0);
          if ( !v38 && gWfpPerProContext )
          {
            v39 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v39 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v39 = 4;
          }
          if ( !numFilePathTableEntries )
          {
            if ( gWfpPerProContext )
            {
              v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v40 == 4 )
                **v40 = 0;
            }
            NdisReleaseRWLock(filePathTableLock, &v103);
            goto LABEL_59;
          }
          v74 = WfpLookupFilePathEntry(v92, 0LL);
          v75 = v74;
          if ( v74 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v74 + 56));
            LODWORD(v101[0]) = 1;
            v101[1] = v74 + 40;
            WfpIncrementTriggerCountAndQ(v74 + 40, v101, 0LL);
            v76 = *(_QWORD *)(v75 + 24);
            SourceString[1] = (PCWSTR)v76;
            v36[4].Next = *(_SLIST_ENTRY **)(v76 + 16);
            _InterlockedIncrement((volatile signed __int32 *)(v76 + 24));
          }
          WfpReleaseFastWriteLock(&filePathTableLock, &v103);
          if ( !v75 )
            goto LABEL_59;
        }
        *((_DWORD *)&v36[3].Next + 2) = 2;
LABEL_59:
        v83 = (volatile signed __int32 *)(&v90[4].Next + 1);
        v41 = *((_BYTE *)&v90[4].Next + 12);
        do
        {
          v42 = *v83;
          v43 = *v83 & 3 | (4 * ((unsigned __int32)*v83 >> 2) - 4);
          if ( v41 && v43 < 4 )
            v43 |= 2u;
          LODWORD(v44) = _InterlockedCompareExchange(v83, v43, v42);
        }
        while ( v42 != (_DWORD)v44 );
        if ( v43 < 4 && (v43 & 3) != 1 )
          LODWORD(v44) = (*((__int64 (__fastcall **)(_QWORD))v83 + 2))(*((_QWORD *)v83 + 1));
LABEL_65:
        if ( !v29 )
          goto LABEL_66;
        goto LABEL_102;
      }
    }
    if ( v28 )
    {
      v70 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v71 = *((_QWORD *)processTableLookasideList + 4);
      v72 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
      if ( v70 < *(_DWORD *)processTableLookasideList )
        v72 = v70;
      v73 = *(_QWORD *)(v71 + 8 * v72);
      if ( !*(_BYTE *)(v73 + 112) )
        PplpLazyInitializeLookasideList(processTableLookasideList, *(_QWORD *)(v71 + 8 * v72));
      ++*(_DWORD *)(v73 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v73) < *(_WORD *)(v73 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v73, v28);
      }
      else
      {
        ++*(_DWORD *)(v73 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v73 + 56))(v28, v73);
      }
    }
    LODWORD(v44) = WfpReportError(v29, "WfpAleInsertProcessInformation");
  }
LABEL_102:
  v67 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v84 )
    {
      v77 = v84[4];
      v78 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v79 = (unsigned int)(*(_DWORD *)v84 - 1);
      if ( v78 < *(_DWORD *)v84 )
        v79 = v78;
      v80 = *(_QWORD *)(v77 + 8 * v79);
      if ( !*(_BYTE *)(v80 + 112) )
        PplpLazyInitializeLookasideList(v84, *(_QWORD *)(v77 + 8 * v79));
      ++*(_DWORD *)(v80 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v80) < *(_WORD *)(v80 + 16) )
      {
        LODWORD(v44) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v80, v67);
      }
      else
      {
        ++*(_DWORD *)(v80 + 32);
        LODWORD(v44) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v80 + 56))(v67, v80);
      }
    }
    else
    {
      LODWORD(v44) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v87 )
    LODWORD(v44) = WfpPoolFree(&v87);
LABEL_66:
  if ( v5 )
    LODWORD(v44) = ObfDereferenceObject(v5);
  if ( FileHandle )
    LODWORD(v44) = ZwClose(FileHandle);
  return v44;
}
