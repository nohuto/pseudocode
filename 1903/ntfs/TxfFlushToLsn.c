/*
 * XREFs of TxfFlushToLsn @ 0x1C014C6C4
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00C96F0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C00E0E9C (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C0027320 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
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
    TxfHardErrorFcn((__int64)v3, a1, v6, 0x2843B1u);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0);
  return v7;
}
