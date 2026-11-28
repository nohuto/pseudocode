/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1C00E1104
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00E107C (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsIsRollbackStructForFcb @ 0x1C00195D4 (NtfsIsRollbackStructForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 */

void __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx

  v4 = *a2;
  while ( v4 != a2 )
  {
    v8 = (__int64)(v4 - 1);
    v4 = (_QWORD *)*v4;
    if ( NtfsIsRollbackStructForFcb(a1, v8, a4) )
      NtfsProcessRollbackStruct(a1, v9, a3);
  }
}
