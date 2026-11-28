/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C014D158
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C0022DE0 (NtfsIsLinkDeleteable.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C012A200 (TxfAccessCheck.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014D7D4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025E5F0 (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rsi
  _BYTE *v11; // rax
  int v12; // r14d
  bool v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rcx
  NTSTATUS result; // eax
  char IsLinkDeleteable; // al
  int v18; // eax
  HANDLE v19; // rsi
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  int v25; // eax
  int v26; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v28; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v30; // rcx
  USHORT v31; // r13
  char *v32; // r14
  __int64 v33; // rcx
  char *v34; // r14
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // [rsp+0h] [rbp-158h] BYREF
  char v40; // [rsp+80h] [rbp-D8h]
  char v41; // [rsp+81h] [rbp-D7h]
  char v42; // [rsp+82h] [rbp-D6h] BYREF
  BOOLEAN GenerateOnClose; // [rsp+83h] [rbp-D5h] BYREF
  USHORT v44; // [rsp+84h] [rbp-D4h]
  USHORT v45; // [rsp+88h] [rbp-D0h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-C8h] BYREF
  NTSTATUS v47; // [rsp+A0h] [rbp-B8h]
  int v48; // [rsp+A4h] [rbp-B4h]
  unsigned int v49; // [rsp+A8h] [rbp-B0h] BYREF
  int v50; // [rsp+ACh] [rbp-ACh] BYREF
  char *v51; // [rsp+B0h] [rbp-A8h]
  HANDLE FileHandle[2]; // [rsp+B8h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-90h]
  PVOID DeviceObject; // [rsp+D0h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-80h] BYREF
  __int64 *v56; // [rsp+108h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-48h] BYREF
  bool v59; // [rsp+170h] [rbp+18h] BYREF

  v56 = &v39;
  GenerateOnClose = 0;
  v8 = *(_QWORD *)(a3 + 184);
  Handle = *(HANDLE *)(v8 + 32);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 72);
  FileHandle[1] = (HANDLE)v10;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 990464LL);
    return -1073741811;
  }
  v11 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v8 + 16) == 13 )
  {
    LOBYTE(v12) = (*v11 != 0) + 4;
  }
  else
  {
    v12 = *(_DWORD *)v11;
    if ( (*(_DWORD *)v11 & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v24 = 990496LL;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v24);
      }
      return -1073741637;
    }
  }
  v48 = v12 & 2;
  if ( (v12 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 990504LL);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 990508LL);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 990514LL);
    return -1073741533;
  }
  if ( (v12 & 1) == 0 )
  {
    v38 = *(_DWORD *)(a5 + 4);
    if ( (v12 & 8) != 0 )
    {
      if ( (v38 & 0x40000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (v38 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
          if ( (*(_DWORD *)(v9 + 8) & 0x10000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
          ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
          if ( *(_QWORD *)(a1 + 392) )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 20LL);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
          }
        }
        else if ( (*(_DWORD *)(a5 + 8) & 0x10000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
        }
      }
      else if ( (*(_DWORD *)(a4 + 184) & 2) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
      }
      a2[73] = 0;
    }
    return 0;
  }
  v13 = 0;
  if ( (v12 & 8) != 0 )
  {
    v25 = *(_DWORD *)(a5 + 4);
    if ( (v25 & 0x40000) != 0 )
    {
      if ( (v25 & 2) != 0 )
      {
        v26 = *(_DWORD *)(a5 + 8);
        if ( (v12 & 2) != 0 )
        {
          if ( (v26 & 0x20000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
        }
        else if ( (v26 & 0x20000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
        }
      }
      return 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      v24 = 990543LL;
      goto LABEL_82;
    }
    return -1073741637;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 1) != 0
    && (*(_BYTE *)(v8 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v12 & 0x10) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return -1073741535;
      v23 = 990570LL;
      goto LABEL_56;
    }
    if ( NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v9 + 104) & 0x310) == 0 )
    {
      v50 = 0;
      v49 = 0;
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v28 = *(_QWORD *)(a1 + 392);
      a5 = v28 ? *(_QWORD *)(v28 + 232) : 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               a5,
                               *(_QWORD **)(a4 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v50,
                               0LL,
                               &v49,
                               0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741535;
        v23 = 990616LL;
        goto LABEL_56;
      }
    }
  }
  v14 = *(_QWORD *)(a4 + 512);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
    v22 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
    if ( v22 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v22 + 16LL), MmFlushForDelete) )
      v13 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  }
  if ( !v13 )
    v13 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) == 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v23 = 990658LL;
    goto LABEL_56;
  }
  v15 = (__int64)Handle;
  if ( !Handle )
  {
LABEL_19:
    if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
    {
      if ( (*(_DWORD *)(a4 + 184) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
      goto LABEL_34;
    }
    v59 = 0;
    v42 = 0;
    v15 = 1LL;
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
      && (v15 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 4LL), (v15 & 0x20) != 0) )
    {
      v35 = *(_DWORD *)(v9 + 8);
      if ( v48 )
      {
        if ( (v35 & 0x10000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
      }
      else if ( (v35 & 0x10000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
      }
LABEL_34:
      a2[73] = 1;
      v19 = Handle;
      if ( Handle && GenerateOnClose )
      {
        v36 = *(_QWORD *)(a4 + 512);
        if ( v36 && (v37 = *(_QWORD *)(*(_QWORD *)(v36 + 64) + 24LL)) != 0 )
        {
          TxfSetupTransactionForAuditing(v15, v37);
          SeDeleteObjectAuditAlarmWithTransaction(
            a2,
            v19,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeDeleteObjectAuditAlarm(a2, Handle);
        }
      }
      if ( (*(_DWORD *)(v9 + 4) & 2) != 0 )
      {
        CurrentProcess = IoGetCurrentProcess();
        ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
        FsLibTelemetryAddDeleteFileTableEntry(*(_QWORD *)(a4 + 176) + 9600LL, ProcessImageFileName);
      }
      return 0;
    }
    IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v42, &v59);
    LOBYTE(a5) = IsLinkDeleteable;
    if ( !v13 )
      goto LABEL_23;
    if ( v59 )
      goto LABEL_51;
    if ( (v12 & 4) == 0 )
      goto LABEL_23;
    if ( v59 )
    {
LABEL_51:
      if ( IsLinkDeleteable && (v12 & 6) == 2 )
      {
        if ( *(_WORD *)a4 != 1797 )
          goto LABEL_62;
        if ( !*(_QWORD *)(a4 + 608) )
        {
          FileHandle[0] = 0LL;
          memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
          DeviceObject = (PVOID)(*(_QWORD *)(a4 + 176) - 336LL);
          *(_QWORD *)&Destination.Length = 0LL;
          v40 = 0;
          IoStatusBlock = 0LL;
          v41 = 0;
          Destination.Buffer = 0LL;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 24), 0);
          v40 = 1;
          v30 = *(_QWORD *)(v10 + 24);
          if ( !*(_WORD *)(v30 + 624) )
          {
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v30 + 168), v30, 0, 0LL, 0LL, (_OWORD *)(v30 + 624));
            v30 = *(_QWORD *)(v10 + 24);
          }
          v44 = *(_WORD *)(v10 + 72) + *(_WORD *)(v30 + 624) + *(_WORD *)(*(_QWORD *)(a4 + 176) + 7896LL);
          v31 = v44 + 2;
          v45 = v44 + 2;
          Destination.Length = 0;
          Destination.MaximumLength = v44 + 2;
          Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (unsigned __int16)(v44 + 2),
                                       0x4646744Eu);
          RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a4 + 176) + 7896LL));
          v32 = (char *)Destination.Buffer + Destination.Length;
          v51 = v32;
          memmove(
            v32,
            *(const void **)(*(_QWORD *)(v10 + 24) + 632LL),
            *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL));
          v33 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL);
          v34 = &v32[v33];
          v51 = v34;
          if ( (_WORD)v33 == 2 )
          {
            v31 = v44;
            v45 = v44;
          }
          else
          {
            *(_WORD *)v34 = 92;
            v34 += 2;
            v51 = v34;
          }
          memmove(v34, *(const void **)(v10 + 80), *(unsigned __int16 *)(v10 + 72));
          Destination.Length = v31;
          Destination.MaximumLength = v31;
          ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL), 1u);
          ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
          v41 = 1;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL), 0);
          v40 = 0;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 576;
          ObjectAttributes.ObjectName = &Destination;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v47 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0x10000u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  0x80u,
                  7u,
                  1u,
                  0x1020u,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x101u,
                  DeviceObject);
          if ( v47 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 990833LL);
            local_unwind_0();
          }
          *(HANDLE *)(a4 + 608) = FileHandle[0];
          ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
          if ( Destination.Buffer )
            ExFreePoolWithTag(Destination.Buffer, 0);
          IsLinkDeleteable = a5;
          goto LABEL_23;
        }
      }
    }
    if ( *(_WORD *)a4 == 1797 && !*(_QWORD *)(a4 + 608) )
      goto LABEL_54;
LABEL_62:
    IsLinkDeleteable = a5;
    if ( !(_BYTE)a5 )
    {
LABEL_54:
      if ( !NtfsStatusDebugFlags )
        return -1073741535;
      v23 = 990859LL;
      goto LABEL_56;
    }
LABEL_23:
    if ( IsLinkDeleteable )
    {
      if ( *(_QWORD *)(a1 + 392) )
      {
        result = TxfPrepareFileForPotentialTxLinkDelete(a1, v10);
        v47 = result;
        if ( result < 0 )
          return result;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 20LL);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
      }
      --*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
      v15 = 1LL;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
      v18 = *(_DWORD *)(v9 + 8);
      if ( v48 )
      {
        if ( (v18 & 0x10000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
      }
      else if ( (v18 & 0x10000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
        *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 0x10000000) != 0 )
        FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_34;
    }
    if ( v42 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 990965LL);
      return -1073741567;
    }
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v23 = 990969LL;
LABEL_56:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v23);
    return -1073741535;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x8000) == 0 )
  {
    result = ObQueryObjectAuditingByHandle(Handle, &GenerateOnClose);
    v47 = result;
    if ( result < 0 )
      return result;
    goto LABEL_19;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 990677LL);
  return -1073741816;
}
