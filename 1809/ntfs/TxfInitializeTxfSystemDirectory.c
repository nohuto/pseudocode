/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C0155878
 * Callers:
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfSecureMetadata @ 0x1C002C018 (TxfSecureMetadata.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        UNICODE_STRING *a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  char *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // [rsp+78h] [rbp-B0h] BYREF
  _DWORD *v20; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+98h] [rbp-90h]
  __int64 v23[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory((_QWORD *)a1, (__int64)a3, 0LL, (__int16 *)a4, 1u, 0, 0, 1, 1, 0);
  v9 = (__int64)v8;
  v20 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v14 = v19;
      goto LABEL_26;
    }
    v17 = 2646167LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, v17);
    goto LABEL_16;
  }
  v10 = (char **)(v8 + 78);
  v11 = (char *)*((_QWORD *)v8 + 39);
  v12 = *(_QWORD *)(a2 + 6224);
  if ( v11 != (char *)v12 )
  {
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6224) + 36LL));
      v11 = *v10;
      v9 = (__int64)v20;
    }
    if ( v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = (__int64)v20;
    }
    *v10 = *(char **)(a2 + 6224);
  }
  v13 = *(_DWORD *)(v9 + 4);
  if ( (v13 & 0x40000) != 0 )
  {
    v13 &= ~0x40000u;
    *(_DWORD *)(v9 + 4) = v13;
  }
  *(_DWORD *)(v9 + 4) = v13 | 0x10020000;
  if ( *(_QWORD *)(v9 + 120) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = a4->Length + 2 + a3[39].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 39);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, v9, (const void **)&Destination, 0, &v19);
  v14 = v19;
  if ( !v19 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v17 = 2646225LL;
    goto LABEL_15;
  }
  v22 = v19;
  NtfsIncrementCloseCounts(v19, 1, 0);
  memset(v23, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    NtfsUpdateScbFromAttribute(a1, v14, v23[0], v15);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v14, 0, 0);
  v22 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v16, v23);
  NtfsCleanupIrpContext(a1, 0);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v14;
}
