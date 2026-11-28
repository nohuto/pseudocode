/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C00BACB4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsIsLinkDeleteable @ 0x1C0007094 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FF27C (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rsi
  _BYTE *v11; // rax
  int v12; // r14d
  bool v13; // r12
  __int64 v14; // rcx
  NTSTATUS result; // eax
  char IsLinkDeleteable; // al
  int v17; // r12d
  HANDLE v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r8
  int v23; // r8d
  __int64 v24; // rcx
  char *v25; // r14
  __int64 v26; // rcx
  char *v27; // r14
  USHORT v28; // r15
  __int64 v29; // rax
  __int64 v30; // [rsp+0h] [rbp-158h] BYREF
  char v31; // [rsp+80h] [rbp-D8h]
  char v32; // [rsp+81h] [rbp-D7h]
  BOOLEAN GenerateOnClose[2]; // [rsp+82h] [rbp-D6h] BYREF
  int v34; // [rsp+84h] [rbp-D4h]
  bool v35; // [rsp+88h] [rbp-D0h] BYREF
  USHORT v36; // [rsp+8Ah] [rbp-CEh]
  USHORT v37; // [rsp+8Ch] [rbp-CCh]
  NTSTATUS v38; // [rsp+90h] [rbp-C8h]
  _UNICODE_STRING Destination; // [rsp+98h] [rbp-C0h] BYREF
  char *v40; // [rsp+A8h] [rbp-B0h]
  __int64 v41; // [rsp+B0h] [rbp-A8h]
  HANDLE Handle; // [rsp+B8h] [rbp-A0h]
  PVOID DeviceObject; // [rsp+C0h] [rbp-98h]
  HANDLE FileHandle[2]; // [rsp+C8h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp-50h] BYREF
  char v48; // [rsp+170h] [rbp+18h] BYREF

  FileHandle[1] = &v30;
  GenerateOnClose[0] = 0;
  v8 = *(_QWORD *)(a3 + 184);
  Handle = *(HANDLE *)(v8 + 32);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 72);
  v41 = v10;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 989598LL);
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
    if ( (*(_DWORD *)v11 & 0xFFFFFFF0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 989629LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v20);
      }
      return -1073741637;
    }
  }
  v34 = v12 & 2;
  if ( (v12 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 192LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 989637LL);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 989641LL);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 989647LL);
    return -1073741533;
  }
  if ( (v12 & 1) == 0 )
  {
    if ( (v12 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
          _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
          ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
          if ( *(_QWORD *)(a1 + 360) )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 128LL), 1u);
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 20LL);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 128LL));
          }
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
        }
      }
      else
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
    v21 = *(_DWORD *)(a5 + 4);
    if ( (v21 & 0x40000) != 0 )
    {
      if ( (v21 & 2) != 0 )
      {
        if ( (v12 & 2) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
        else
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
      }
      return 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      v20 = 989676LL;
      goto LABEL_68;
    }
    return -1073741637;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 1) != 0
    && (*(_BYTE *)(v8 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v22 = 989701LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v22);
      return -1073741535;
    }
    return -1073741535;
  }
  v14 = *(_QWORD *)(a4 + 512);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 128LL), 1u);
    v19 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
    if ( v19 )
      v13 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v19 + 16LL), MmFlushForDelete) == 0;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 128LL));
  }
  if ( !v13 )
    v13 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) == 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v22 = 989741LL;
    goto LABEL_94;
  }
  if ( Handle )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 989760LL);
      return -1073741816;
    }
    result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
    v38 = result;
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    goto LABEL_30;
  }
  v48 = 0;
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    if ( v34 )
      _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
LABEL_30:
    a2[73] = 1;
    v18 = Handle;
    if ( Handle && GenerateOnClose[0] )
    {
      v29 = *(_QWORD *)(a4 + 512);
      if ( v29 && *(_QWORD *)(*(_QWORD *)(v29 + 64) + 24LL) )
      {
        TxfSetupTransactionForAuditing();
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v18,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, Handle);
      }
    }
    return 0;
  }
  IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v48, &v35);
  LOBYTE(a5) = IsLinkDeleteable;
  if ( v13 && (v35 || (v12 & 4) != 0) )
  {
    v17 = v34;
    if ( !v35 || !IsLinkDeleteable || !v34 )
      goto LABEL_136;
    if ( *(_WORD *)a4 != 1797 )
    {
LABEL_116:
      IsLinkDeleteable = a5;
      if ( !(_BYTE)a5 )
        goto LABEL_45;
      goto LABEL_22;
    }
    if ( *(_QWORD *)(a4 + 600) )
    {
LABEL_136:
      if ( *(_WORD *)a4 == 1797 && !*(_QWORD *)(a4 + 600) )
      {
LABEL_45:
        if ( NtfsStatusDebugFlags )
        {
          v22 = 989939LL;
          goto LABEL_94;
        }
        return -1073741535;
      }
      goto LABEL_116;
    }
    DeviceObject = (PVOID)(*(_QWORD *)(a4 + 176) - 336LL);
    v31 = 0;
    v32 = 0;
    Destination.Buffer = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 24), 0);
    v31 = 1;
    v24 = *(_QWORD *)(v10 + 24);
    if ( !*(_WORD *)(v24 + 624) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v24 + 168), v23, 0, 0LL, 0LL, v24 + 624);
      v24 = *(_QWORD *)(v10 + 24);
    }
    v37 = *(_WORD *)(v10 + 72) + *(_WORD *)(v24 + 624) + *(_WORD *)(*(_QWORD *)(a4 + 176) + 7496LL);
    v36 = v37 + 2;
    LOWORD(v34) = v37 + 2;
    Destination.Length = 0;
    Destination.MaximumLength = v37 + 2;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v37 + 2), 0x4646744Eu);
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a4 + 176) + 7496LL));
    v25 = (char *)Destination.Buffer + Destination.Length;
    v40 = v25;
    memmove(v25, *(const void **)(*(_QWORD *)(v10 + 24) + 632LL), *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL));
    v26 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL);
    v27 = &v25[v26];
    v40 = v27;
    if ( (_WORD)v26 == 2 )
    {
      v28 = v37;
      LOWORD(v34) = v37;
    }
    else
    {
      *(_WORD *)v27 = 92;
      v27 += 2;
      v40 = v27;
      v28 = v36;
    }
    memmove(v27, *(const void **)(v10 + 80), *(unsigned __int16 *)(v10 + 72));
    Destination.Length = v28;
    Destination.MaximumLength = v28;
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 640LL, 0LL);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL), 1u);
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 640LL, 0LL);
    v32 = 1;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL), 0);
    v31 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v38 = IoCreateFileSpecifyDeviceObjectHint(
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
    if ( v38 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 989913LL);
      local_unwind_0();
    }
    *(HANDLE *)(a4 + 600) = FileHandle[0];
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 640LL, 0LL);
    if ( Destination.Buffer )
      ExFreePoolWithTag(Destination.Buffer, 0);
    IsLinkDeleteable = a5;
  }
  else
  {
    v17 = v34;
  }
LABEL_22:
  if ( IsLinkDeleteable )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1, v10);
      v38 = result;
      if ( result < 0 )
        return result;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 128LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 128LL));
    }
    --*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
    _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    if ( v17 )
      _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  if ( !v48 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v22 = 990049LL;
    goto LABEL_94;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 990045LL);
  return -1073741567;
}
