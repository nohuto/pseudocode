/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x1C00D7E40
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfRmcb @ 0x1C015A358 (TxfCreateTxfRmcb.c)
 */

__int64 __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+28h] [rbp-20h]
  __int64 *v12; // [rsp+58h] [rbp+10h]

  Buffer = *a2;
  v11 = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 88) + 5952LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 88) + 5456LL), &Buffer);
  v12 = v6;
  if ( v6 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64)) > 1 )
    {
      v7 = *(_QWORD *)(a1 + 288);
      v8 = *v6;
      if ( v7 != *v12 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v12 + 36));
          v7 = *(_QWORD *)(a1 + 288);
        }
        if ( v7 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 288) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 288));
        }
        *(_QWORD *)(a1 + 288) = *v12;
        v8 = *v12;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(*v6 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 88) + 5456LL), v6);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 88) + 5944LL) = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 88) + 5952LL));
  result = *(_QWORD *)(a1 + 288);
  if ( result )
  {
    if ( !a3 )
      *(_DWORD *)(result + 128) |= 1u;
  }
  return result;
}
