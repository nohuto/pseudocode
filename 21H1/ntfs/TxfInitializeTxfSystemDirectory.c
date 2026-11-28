/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C018118C
 * Callers:
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     TxfSecureMetadata @ 0x1C002E590 (TxfSecureMetadata.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C0238450 (NtfsClearPerFileQuota.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(_DWORD *a1, __int64 a2, const UNICODE_STRING *a3, const void **a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  char *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+78h] [rbp-B0h] BYREF
  _DWORD *v19; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v22, 0, 0x58uLL);
  v21 = 0LL;
  v18 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory(a1, (__int64)a3, 0LL, a4, 1u, 0, 0, 1, 1, 0);
  v9 = (__int64)v8;
  v19 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v14 = v18;
      goto LABEL_26;
    }
    v16 = 2646129LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, v16);
    goto LABEL_16;
  }
  v10 = (char **)(v8 + 78);
  v11 = (char *)*((_QWORD *)v8 + 39);
  v12 = *(_QWORD *)(a2 + 6296);
  if ( v11 != (char *)v12 )
  {
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6296) + 36LL));
      v11 = *v10;
      v9 = (__int64)v19;
    }
    if ( v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = (__int64)v19;
    }
    *v10 = *(char **)(a2 + 6296);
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
  Destination.MaximumLength = *(_WORD *)a4 + 2 + a3[39].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 39);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)a4);
  NtfsInitializeDirectory((int)a1, (__int64)&v18);
  v14 = v18;
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v16 = 2646187LL;
    goto LABEL_15;
  }
  v21 = v18;
  NtfsIncrementCloseCounts(v18, 1, 0);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         v9,
         (_DWORD *)(v9 + 8),
         0xA0u,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (__int64)v22) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v14, v22[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
  }
  NtfsDeleteInternalAttributeStream((__int64)a1, v14, 0, 0);
  v21 = 0LL;
  TxfSecureMetadata((__int64)a1, v9);
  if ( a1[5] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsCleanupAttributeContext(v15, v22);
  NtfsCleanupIrpContext((__int64)a1, 0);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v14;
}
