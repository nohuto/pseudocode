/*
 * XREFs of TxfFlushToLsn @ 0x1C015BFC8
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00CB8E0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C01348F8 (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C020617C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C002B210 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rax
  NTSTATUS v6; // eax
  _DWORD *v7; // r8
  unsigned __int32 v8; // esi
  __int64 v10; // [rsp+20h] [rbp-2A8h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-2A0h] BYREF
  _BYTE v12[48]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v13[576]; // [rsp+60h] [rbp-268h] BYREF

  v10 = a2;
  memset(v12, 0, 0x28uLL);
  v3 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v12, 0, 0);
  v5 = *(_QWORD *)(v4 + 32);
  if ( !v5 )
  {
    v3 = v13;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v13);
    NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
    v5 = *(_QWORD *)(v4 + 32);
  }
  *(_DWORD *)(v5 + 396) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v6 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v10, (__int64)v11);
  v8 = v6;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) &= ~0x80u;
  if ( v6 )
    TxfHardErrorFcn((__int64)v3, a1, v6, 0x2843AFu);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0, v7);
  return v8;
}
