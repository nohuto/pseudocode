/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C0101AF8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C000A3E0 (NtfsIsLinkDeleteable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0102A30 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C015A0B0 (TxfAccessCheck.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025CCE0 (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rsi
  NTSTATUS result; // eax
  _BYTE *v12; // rax
  int v13; // r14d
  __int64 v14; // r8
  bool v15; // r13
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v20; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  char IsLinkDeleteable; // al
  __int64 v25; // rdx
  unsigned int v26; // r13d
  char *v27; // r14
  __int64 v28; // rcx
  char *v29; // r14
  int v30; // eax
  int v31; // eax
  HANDLE v32; // rsi
  __int64 v33; // rax
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v36; // eax
  __int64 v37; // [rsp+0h] [rbp-158h] BYREF
  char v38; // [rsp+80h] [rbp-D8h]
  char v39; // [rsp+81h] [rbp-D7h]
  char v40; // [rsp+82h] [rbp-D6h] BYREF
  BOOLEAN GenerateOnClose[5]; // [rsp+83h] [rbp-D5h] BYREF
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-D0h] BYREF
  NTSTATUS v43; // [rsp+98h] [rbp-C0h]
  int v44; // [rsp+9Ch] [rbp-BCh]
  int v45; // [rsp+A0h] [rbp-B8h] BYREF
  int v46; // [rsp+A4h] [rbp-B4h] BYREF
  unsigned int v47; // [rsp+A8h] [rbp-B0h]
  char *v48; // [rsp+B0h] [rbp-A8h]
  HANDLE FileHandle[2]; // [rsp+B8h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-90h]
  PVOID DeviceObject; // [rsp+D0h] [rbp-88h]
  __int64 *v52; // [rsp+D8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-48h] BYREF
  bool v56; // [rsp+170h] [rbp+18h] BYREF

  v52 = &v37;
  GenerateOnClose[0] = 0;
  v8 = *(_QWORD *)(a3 + 184);
  Handle = *(HANDLE *)(v8 + 32);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 72);
  FileHandle[1] = (HANDLE)v10;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 990463LL);
    return -1073741811;
  }
  v12 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v8 + 16) == 13 )
  {
    LOBYTE(v13) = (*v12 != 0) + 4;
  }
  else
  {
    v13 = *(_DWORD *)v12;
    if ( (*(_DWORD *)v12 & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 990495LL;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v14);
      }
      return -1073741637;
    }
  }
  v44 = v13 & 2;
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 990503LL);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 990507LL);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 990513LL);
    return -1073741533;
  }
  if ( (v13 & 1) == 0 )
  {
    v36 = *(_DWORD *)(a5 + 4);
    if ( (v13 & 8) != 0 )
    {
      if ( (v36 & 0x40000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (v36 & 2) != 0 )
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
  v15 = 0;
  if ( (v13 & 8) != 0 )
  {
    v16 = *(_DWORD *)(a5 + 4);
    if ( (v16 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 990542LL;
        goto LABEL_30;
      }
      return -1073741637;
    }
    if ( (v16 & 2) != 0 )
    {
      v17 = *(_DWORD *)(a5 + 8);
      if ( (v13 & 2) != 0 )
      {
        if ( (v17 & 0x20000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
      }
      else if ( (v17 & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
      }
    }
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 1) != 0
    && (*(_BYTE *)(v8 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v13 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 990569LL;
LABEL_126:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v18);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( (unsigned __int8)NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v9 + 104) & 0x310) == 0 )
    {
      v46 = 0;
      v45 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v20 = *(_QWORD *)(a1 + 392);
      a5 = v20 ? *(_QWORD *)(v20 + 232) : 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               a5,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v46,
                               0LL,
                               (__int64)&v45,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 990615LL;
          goto LABEL_126;
        }
        return -1073741535;
      }
    }
  }
  v22 = *(_QWORD *)(a4 + 512);
  if ( v22 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 64) + 136LL), 1u);
    v23 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
    if ( v23 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v23 + 16LL), MmFlushForDelete) )
      v15 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  }
  if ( !v15 )
    v15 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) == 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v18 = 990657LL;
      goto LABEL_126;
    }
    return -1073741535;
  }
  if ( Handle )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 990676LL);
      return -1073741816;
    }
    result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
    v43 = result;
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 184) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    goto LABEL_135;
  }
  v56 = 0;
  v40 = 0;
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    v31 = *(_DWORD *)(v9 + 8);
    if ( v44 )
    {
      if ( (v31 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v31 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
LABEL_135:
    a2[73] = 1;
    v32 = Handle;
    if ( Handle && GenerateOnClose[0] )
    {
      v33 = *(_QWORD *)(a4 + 512);
      if ( v33 && *(_QWORD *)(*(_QWORD *)(v33 + 64) + 24LL) )
      {
        TxfSetupTransactionForAuditing();
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v32,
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
  IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v40, &v56);
  LOBYTE(a5) = IsLinkDeleteable;
  if ( !v15 )
    goto LABEL_99;
  if ( !v56 )
  {
    if ( (v13 & 4) == 0 )
      goto LABEL_99;
    if ( !v56 )
      goto LABEL_109;
  }
  if ( !IsLinkDeleteable || (v13 & 6) != 2 )
    goto LABEL_109;
  if ( *(_WORD *)a4 != 1797 )
  {
LABEL_110:
    IsLinkDeleteable = a5;
    if ( (_BYTE)a5 )
      goto LABEL_99;
LABEL_111:
    if ( NtfsStatusDebugFlags )
    {
      v18 = 990863LL;
      goto LABEL_126;
    }
    return -1073741535;
  }
  if ( *(_QWORD *)(a4 + 608) )
  {
LABEL_109:
    if ( *(_WORD *)a4 == 1797 && !*(_QWORD *)(a4 + 608) )
      goto LABEL_111;
    goto LABEL_110;
  }
  FileHandle[0] = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DeviceObject = (PVOID)(*(_QWORD *)(a4 + 176) - 336LL);
  *(_QWORD *)&Destination.Length = 0LL;
  v38 = 0;
  IoStatusBlock = 0LL;
  v39 = 0;
  Destination.Buffer = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 24), 0);
  v38 = 1;
  v25 = *(_QWORD *)(v10 + 24);
  if ( !*(_WORD *)(v25 + 624) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v25 + 168), v25, 0, 0LL, 0LL, (_OWORD *)(v25 + 624));
    v25 = *(_QWORD *)(v10 + 24);
  }
  v26 = *(unsigned __int16 *)(v25 + 624)
      + *(unsigned __int16 *)(*(_QWORD *)(a4 + 176) + 7896LL)
      + *(unsigned __int16 *)(v10 + 72)
      + 2;
  v47 = v26;
  if ( v26 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 990768LL);
    local_unwind_0();
    return -1073741562;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v26;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v26, 0x4646744Eu);
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a4 + 176) + 7896LL));
  v27 = (char *)Destination.Buffer + Destination.Length;
  v48 = v27;
  memmove(v27, *(const void **)(*(_QWORD *)(v10 + 24) + 632LL), *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL));
  v28 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL);
  v29 = &v27[v28];
  v48 = v29;
  if ( (_WORD)v28 == 2 )
  {
    v26 -= 2;
    v47 = v26;
  }
  else
  {
    *(_WORD *)v29 = 92;
    v29 += 2;
    v48 = v29;
  }
  memmove(v29, *(const void **)(v10 + 80), *(unsigned __int16 *)(v10 + 72));
  Destination.Length = v26;
  Destination.MaximumLength = v26;
  ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL), 1u);
  ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
  v39 = 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL), 0);
  v38 = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &Destination;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v43 = IoCreateFileSpecifyDeviceObjectHint(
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
  if ( v43 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 990837LL);
    local_unwind_0();
    return -1073741535;
  }
  *(HANDLE *)(a4 + 608) = FileHandle[0];
  ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL));
  ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 656LL, 0LL);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  IsLinkDeleteable = a5;
LABEL_99:
  if ( IsLinkDeleteable )
  {
    if ( *(_QWORD *)(a1 + 392) )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      v43 = result;
      if ( result < 0 )
        return result;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
    }
    --*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    v30 = *(_DWORD *)(v9 + 8);
    if ( v44 )
    {
      if ( (v30 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v30 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_135;
  }
  if ( !v40 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v18 = 990973LL;
      goto LABEL_126;
    }
    return -1073741535;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 990969LL);
  return -1073741567;
}
