/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C00E2354
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C000AE34 (NtfsIsLinkDeleteable.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0232BF0 (TxfSetupTransactionForAuditing.c)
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
  NTSTATUS result; // eax
  char IsLinkDeleteable; // al
  int v17; // eax
  HANDLE v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edx
  __int64 v22; // r8
  int v23; // eax
  int v24; // eax
  __int64 v25; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v27; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v29; // rcx
  USHORT v30; // r13
  char *v31; // r14
  __int64 v32; // rcx
  char *v33; // r14
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // [rsp+0h] [rbp-158h] BYREF
  char v37; // [rsp+80h] [rbp-D8h]
  char v38; // [rsp+81h] [rbp-D7h]
  BOOLEAN GenerateOnClose; // [rsp+82h] [rbp-D6h] BYREF
  bool v40; // [rsp+83h] [rbp-D5h] BYREF
  USHORT v41; // [rsp+84h] [rbp-D4h]
  USHORT v42; // [rsp+88h] [rbp-D0h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-C8h] BYREF
  NTSTATUS v44; // [rsp+A0h] [rbp-B8h]
  int v45; // [rsp+A4h] [rbp-B4h]
  char *v46; // [rsp+A8h] [rbp-B0h]
  __int64 v47; // [rsp+B0h] [rbp-A8h]
  HANDLE Handle; // [rsp+B8h] [rbp-A0h]
  char v49[4]; // [rsp+C0h] [rbp-98h] BYREF
  char v50[4]; // [rsp+C4h] [rbp-94h] BYREF
  PVOID DeviceObject; // [rsp+C8h] [rbp-90h]
  HANDLE FileHandle; // [rsp+D0h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-70h] BYREF
  __int64 *v55; // [rsp+118h] [rbp-40h]
  char v57; // [rsp+170h] [rbp+18h] BYREF

  v55 = &v36;
  GenerateOnClose = 0;
  v8 = *(_QWORD *)(a3 + 184);
  Handle = *(HANDLE *)(v8 + 32);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 72);
  v47 = v10;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 990302LL);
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
        v22 = 990334LL;
LABEL_74:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v22);
      }
      return -1073741637;
    }
  }
  v45 = v12 & 2;
  if ( (v12 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 990342LL);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 990346LL);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 990352LL);
    return -1073741533;
  }
  if ( (v12 & 1) == 0 )
  {
    v20 = *(_DWORD *)(a5 + 4);
    if ( (v12 & 8) != 0 )
    {
      if ( (v20 & 0x40000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (v20 & 2) != 0 )
      {
        v21 = *(_DWORD *)(v10 + 4);
        if ( (v21 & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
        {
          *(_DWORD *)(v10 + 4) = v21 & 0xFFFFFFFE;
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
    v23 = *(_DWORD *)(a5 + 4);
    if ( (v23 & 0x40000) != 0 )
    {
      if ( (v23 & 2) != 0 )
      {
        v24 = *(_DWORD *)(a5 + 8);
        if ( (v12 & 2) != 0 )
        {
          if ( (v24 & 0x20000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
        }
        else if ( (v24 & 0x20000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
        }
      }
      return 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      v22 = 990381LL;
      goto LABEL_74;
    }
    return -1073741637;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 1) != 0
    && (*(_BYTE *)(v8 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v12 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v25 = 990408LL;
LABEL_100:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v25);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( (unsigned __int8)NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v9 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v27 = *(_QWORD *)(a1 + 392);
      a5 = v27 ? *(_QWORD *)(v27 + 232) : 0LL;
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
                               (__int64)v50,
                               0LL,
                               (__int64)v49,
                               0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741535;
        v25 = 990454LL;
        goto LABEL_100;
      }
    }
  }
  v14 = *(_QWORD *)(a4 + 512);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
    v19 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
    if ( v19 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v19 + 16LL), MmFlushForDelete) )
      v13 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  }
  if ( !v13 )
    v13 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) == 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v25 = 990496LL;
    goto LABEL_100;
  }
  if ( Handle )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 990515LL);
      return -1073741816;
    }
    result = ObQueryObjectAuditingByHandle(Handle, &GenerateOnClose);
    v44 = result;
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 184) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    goto LABEL_32;
  }
  v57 = 0;
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    v34 = *(_DWORD *)(v9 + 8);
    if ( v45 )
    {
      if ( (v34 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v34 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
LABEL_32:
    a2[73] = 1;
    v18 = Handle;
    if ( Handle && GenerateOnClose )
    {
      v35 = *(_QWORD *)(a4 + 512);
      if ( v35 && *(_QWORD *)(*(_QWORD *)(v35 + 64) + 24LL) )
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
  IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v57, &v40);
  LOBYTE(a5) = IsLinkDeleteable;
  if ( !v13 )
    goto LABEL_23;
  if ( !v40 )
  {
    if ( (v12 & 4) == 0 )
      goto LABEL_23;
    goto LABEL_50;
  }
  if ( !IsLinkDeleteable || (v12 & 6) != 2 )
  {
LABEL_50:
    if ( *(_WORD *)a4 == 1797 && !*(_QWORD *)(a4 + 600) )
    {
LABEL_52:
      if ( NtfsStatusDebugFlags )
      {
        v25 = 990697LL;
        goto LABEL_100;
      }
      return -1073741535;
    }
    goto LABEL_135;
  }
  if ( *(_WORD *)a4 == 1797 )
  {
    if ( !*(_QWORD *)(a4 + 600) )
    {
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      DeviceObject = (PVOID)(*(_QWORD *)(a4 + 176) - 336LL);
      *(_QWORD *)&Destination.Length = 0LL;
      v37 = 0;
      IoStatusBlock.Pointer = 0LL;
      IoStatusBlock.Information = 0LL;
      v38 = 0;
      Destination.Buffer = 0LL;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 24), 0);
      v37 = 1;
      v29 = *(_QWORD *)(v10 + 24);
      if ( !*(_WORD *)(v29 + 624) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v29 + 168), v29, 0, 0LL, 0LL, v29 + 624);
        v29 = *(_QWORD *)(v10 + 24);
      }
      v41 = *(_WORD *)(v10 + 72) + *(_WORD *)(v29 + 624) + *(_WORD *)(*(_QWORD *)(a4 + 176) + 7776LL);
      v30 = v41 + 2;
      v42 = v41 + 2;
      Destination.Length = 0;
      Destination.MaximumLength = v41 + 2;
      Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v41 + 2), 0x4646744Eu);
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a4 + 176) + 7776LL));
      v31 = (char *)Destination.Buffer + Destination.Length;
      v46 = v31;
      memmove(
        v31,
        *(const void **)(*(_QWORD *)(v10 + 24) + 632LL),
        *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL));
      v32 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 624LL);
      v33 = &v31[v32];
      v46 = v33;
      if ( (_WORD)v32 == 2 )
      {
        v30 = v41;
        v42 = v41;
      }
      else
      {
        *(_WORD *)v33 = 92;
        v33 += 2;
        v46 = v33;
      }
      memmove(v33, *(const void **)(v10 + 80), *(unsigned __int16 *)(v10 + 72));
      Destination.Length = v30;
      Destination.MaximumLength = v30;
      ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 648LL, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL), 1u);
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 648LL, 0LL);
      v38 = 1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL), 0);
      v37 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v44 = IoCreateFileSpecifyDeviceObjectHint(
              &FileHandle,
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
      if ( v44 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 990671LL);
        local_unwind_0();
      }
      *(_QWORD *)(a4 + 600) = FileHandle;
      ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 176LL) + 648LL, 0LL);
      if ( Destination.Buffer )
        ExFreePoolWithTag(Destination.Buffer, 0);
      IsLinkDeleteable = a5;
      goto LABEL_23;
    }
    goto LABEL_50;
  }
LABEL_135:
  IsLinkDeleteable = a5;
  if ( !(_BYTE)a5 )
    goto LABEL_52;
LABEL_23:
  if ( IsLinkDeleteable )
  {
    if ( *(_QWORD *)(a1 + 392) )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      v44 = result;
      if ( result < 0 )
        return result;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
    }
    --*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
    *(_DWORD *)(v10 + 4) |= 1u;
    v17 = *(_DWORD *)(v9 + 8);
    if ( v45 )
    {
      if ( (v17 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 0x10000u);
    }
    else if ( (v17 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_32;
  }
  if ( !v57 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v25 = 990807LL;
    goto LABEL_100;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 990803LL);
  return -1073741567;
}
