/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C0183430
 * Callers:
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rax

  NtfsInitializeLocalIrpContext(0LL, a2);
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 1, 1);
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 8) |= 0x10001u;
  *(_DWORD *)(a2 + 396) |= 0x80008u;
  return 0LL;
}
