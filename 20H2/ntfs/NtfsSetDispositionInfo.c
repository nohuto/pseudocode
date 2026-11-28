/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C014CF48
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C0020330 (NtfsIsLinkDeleteable.c)
 *     _local_unwind_0 @ 0x1C0033652 (_local_unwind_0.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D96E4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C0140E70 (TxfAccessCheck.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014DE80 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178094 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025DF60 (TxfSetupTransactionForAuditing.c)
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
  __int64 v24; // rcx
  char IsLinkDeleteable; // al
  __int64 v26; // rdx
  unsigned int v27; // r13d
  char *v28; // r14
  __int64 v29; // rcx
  char *v30; // r14
  int v31; // eax
  int v32; // eax
  HANDLE v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rdx
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v38; // eax
  __int64 v39; // [rsp+0h] [rbp-158h] BYREF
  char v40; // [rsp+80h] [rbp-D8h]
  char v41; // [rsp+81h] [rbp-D7h]
  char v42; // [rsp+82h] [rbp-D6h] BYREF
  BOOLEAN GenerateOnClose[5]; // [rsp+83h] [rbp-D5h] BYREF
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-D0h] BYREF
  NTSTATUS v45; // [rsp+98h] [rbp-C0h]
  int v46; // [rsp+9Ch] [rbp-BCh]
  unsigned int v47; // [rsp+A0h] [rbp-B8h] BYREF
  int v48; // [rsp+A4h] [rbp-B4h] BYREF
  unsigned int v49; // [rsp+A8h] [rbp-B0h]
  char *v50; // [rsp+B0h] [rbp-A8h]
  HANDLE FileHandle[2]; // [rsp+B8h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-90h]
  PVOID DeviceObject; // [rsp+D0h] [rbp-88h]
  __int64 *v54; // [rsp+D8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-48h] BYREF
  bool v58; // [rsp+170h] [rbp+18h] BYREF

  v54 = &v39;
  GenerateOnClose[0] = 0;
  v8 = *(_QWORD *)(a3 + 184);
  Handle = *(HANDLE *)(v8 + 32);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 72);
  FileHandle[1] = (HANDLE)v10;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 990460LL);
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
        v14 = 990492LL;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v14);
      }
      return -1073741637;
    }
  }
  v46 = v13 & 2;
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 990500LL);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 990504LL);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 990510LL);
    return -1073741533;
  }
  if ( (v13 & 1) == 0 )
  {
    v38 = *(_DWORD *)(a5 + 4);
    if ( (v13 & 8) != 0 )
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
  v15 = 0;
  if ( (v13 & 8) != 0 )
  {
    v16 = *(_DWORD *)(a5 + 4);
    if ( (v16 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 990539LL;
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
        v18 = 990566LL;
LABEL_126:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v18);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v9 + 104) & 0x310) == 0 )
    {
      v48 = 0;
      v47 = 0;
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
                               *(_QWORD **)(a4 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v48,
                               0LL,
                               &v47,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 990612LL;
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
      v18 = 990654LL;
      goto LABEL_126;
    }
    return -1073741535;
  }
  v24 = (__int64)Handle;
  if ( Handle )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 990673LL);
      return -1073741816;
    }
    result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
    v45 = result;
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 184) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    goto LABEL_135;
  }
  v58 = 0;
  v42 = 0;
  v24 = 1LL;
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
    && (v24 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 4LL), (v24 & 0x20) != 0) )
  {
    v32 = *(_DWORD *)(v9 + 8);
    if ( v46 )
    {
      if ( (v32 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v32 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
LABEL_135:
    a2[73] = 1;
    v33 = Handle;
    if ( Handle && GenerateOnClose[0] )
    {
      v34 = *(_QWORD *)(a4 + 512);
      if ( v34 && (v35 = *(_QWORD *)(*(_QWORD *)(v34 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(v24, v35);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v33,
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
  IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v42, &v58);
  LOBYTE(a5) = IsLinkDeleteable;
  if ( !v15 )
    goto LABEL_99;
  if ( !v58 )
  {
    if ( (v13 & 4) == 0 )
      goto LABEL_99;
    if ( !v58 )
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
      v18 = 990860LL;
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
  v40 = 0;
  IoStatusBlock = 0LL;
  v41 = 0;
  Destination.Buffer = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 24), 0);
  v40 = 1;
  v26 = *(_QWORD *)(v10 + 24);
  if ( !*(_WORD *)(v26 + 624) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v26 + 168), v26, 0, 0LL, 0LL, (_OWORD *)(v26 + 624));
    v26 = *(_QWORD *)(v10 + 24);
  }
  v27 = *(unsigned __int16 *)(v26 + 624)
      + *(unsigned __int16 *)(*(_QWORD *)(a4 + 176) + 7896LL)
      + *(unsigned __int16 *)(v10 + 72)
      + 2;
  v49 = v27;
  if ( v27 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 990765LL);
    local_unwind_0();
    return -1073741562;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v27;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27, 0x4646744Eu);
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a4 + 176) + 7896LL));
  v28 = (char *)Destination.Buffer + Destination.Length;
  v50 = v28;
  memmove(v28, *(const void **)(*(_QWORD *)(v10 + 24) + 632LL), *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL));
  v29 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL);
  v30 = &v28[v29];
  v50 = v30;
  if ( (_WORD)v29 == 2 )
  {
    v27 -= 2;
    v49 = v27;
  }
  else
  {
    *(_WORD *)v30 = 92;
    v30 += 2;
    v50 = v30;
  }
  memmove(v30, *(const void **)(v10 + 80), *(unsigned __int16 *)(v10 + 72));
  Destination.Length = v27;
  Destination.MaximumLength = v27;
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
  v45 = IoCreateFileSpecifyDeviceObjectHint(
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
  if ( v45 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 990834LL);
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
      v45 = result;
      if ( result < 0 )
        return result;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
    }
    --*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
    v24 = 1LL;
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    v31 = *(_DWORD *)(v9 + 8);
    if ( v46 )
    {
      if ( (v31 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v31 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_135;
  }
  if ( !v42 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v18 = 990970LL;
      goto LABEL_126;
    }
    return -1073741535;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 990966LL);
  return -1073741567;
}
