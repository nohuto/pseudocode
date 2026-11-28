/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C01ABAF8
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  if ( a2 )
    memset((void *)a2, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *(_WORD *)(v8 + 2) = 600;
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 96));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 428) |= 0x80008u;
  return 0LL;
}
