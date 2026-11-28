/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1C0103728
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01035E4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsIsRollbackStructForFcb @ 0x1C0005C44 (NtfsIsRollbackStructForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 */

void __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, char a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rdx

  v4 = *a2;
  while ( v4 != a2 )
  {
    v9 = (__int64)(v4 - 1);
    v4 = (_QWORD *)*v4;
    if ( NtfsIsRollbackStructForFcb(a1, v9, a4) )
      NtfsProcessRollbackStruct(a1, v10, a3);
  }
}
