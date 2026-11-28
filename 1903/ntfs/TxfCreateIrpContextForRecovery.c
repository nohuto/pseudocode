/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C0186D88
 * Callers:
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, _DWORD *a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rax
  _DWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  if ( a2 )
    memset(a2, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *((_WORD *)v8 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)a2, v6);
  a2[2] |= 0x10001u;
  a2[107] |= 0x80008u;
  return 0LL;
}
