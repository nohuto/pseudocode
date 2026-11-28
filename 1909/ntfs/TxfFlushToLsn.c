/*
 * XREFs of TxfFlushToLsn @ 0x1C014C704
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00BA1F0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C0118660 (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C00270C0 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  _BYTE *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[40]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[608]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = a2;
  memset(v12, 0, sizeof(v12));
  memset(v13, 0, 0x258uLL);
  v3 = 0LL;
  v10 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v12, 0, 0);
  v5 = *(_QWORD *)(v4 + 32);
  if ( !v5 )
  {
    v9 = v13;
    v3 = v13;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v9) )
      *((_WORD *)v9 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
    v5 = *(_QWORD *)(v4 + 32);
  }
  *(_DWORD *)(v5 + 428) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v6 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v11, (__int64)&v10);
  v7 = v6;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 428LL) &= ~0x80u;
  if ( v6 )
    TxfHardErrorFcn((__int64)v3, a1, v6, 0x2843BCu);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0);
  return v7;
}
