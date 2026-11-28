/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x1C00E1FE0
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfRmcb @ 0x1C017AAA4 (TxfCreateTxfRmcb.c)
 */

__int64 __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 *v12; // [rsp+58h] [rbp+10h]

  v11 = 0LL;
  Buffer = *a2;
  LOBYTE(v11) = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6232LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5736LL), &Buffer);
  v12 = v6;
  if ( v6 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64)) > 1 )
    {
      v7 = *(_QWORD *)(a1 + 312);
      v8 = *v6;
      if ( v7 != *v12 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v12 + 36));
          v7 = *(_QWORD *)(a1 + 312);
        }
        if ( v7 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 312) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 312));
        }
        *(_QWORD *)(a1 + 312) = *v12;
        v8 = *v12;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(*v6 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5736LL), v6);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 6224LL) = *(_QWORD *)(a1 + 312);
    *(_DWORD *)(*(_QWORD *)(a1 + 312) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6232LL));
  result = *(_QWORD *)(a1 + 312);
  if ( result )
  {
    if ( !a3 )
      *(_DWORD *)(result + 128) |= 1u;
  }
  return result;
}
