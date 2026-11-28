/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C0188238
 * Callers:
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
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
  a2[3] |= 0x10001u;
  a2[107] |= 0x80008u;
  return 0LL;
}
