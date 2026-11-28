/*
 * XREFs of TxfFlushToLsn @ 0x1C01744D4
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00E48A0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C0144AA8 (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C022ED70 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C002E624 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-2A8h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-2A0h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v12[576]; // [rsp+60h] [rbp-268h] BYREF

  v9 = a2;
  memset(v11, 0, 0x28uLL);
  v3 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v11, 0, 0);
  v5 = *(_QWORD *)(v4 + 32);
  if ( !v5 )
  {
    v3 = v12;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v12);
    NtfsSetIrpContextVcb((__int64)v12, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v12, v4);
    v5 = *(_QWORD *)(v4 + 32);
  }
  *(_DWORD *)(v5 + 396) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v6 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v9, (__int64)v10);
  v7 = v6;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) &= ~0x80u;
  if ( v6 )
    TxfHardErrorFcn((__int64)v3, a1, v6, 0x2843C2u);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0);
  return v7;
}
