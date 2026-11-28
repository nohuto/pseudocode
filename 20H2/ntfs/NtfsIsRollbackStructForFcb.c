/*
 * XREFs of NtfsIsRollbackStructForFcb @ 0x1C0005D94
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C014EB78 (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsRollbackStructForFcb(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9

  v3 = 0;
  if ( !a3 )
    return 1;
  if ( *(_WORD *)a2 == 1827 )
    return *(_QWORD *)(a2 + 24) == a3;
  if ( *(_WORD *)a2 == 1830 )
    return *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL) == a3;
  return v3;
}
