/*
 * XREFs of NtfsGetNextChildLcb @ 0x1C0012B98
 * Callers:
 *     NtfsGetNextScb @ 0x1C0112610 (NtfsGetNextScb.c)
 *     NtfsClearRecursiveLcb @ 0x1C0116FA0 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020D2E8 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsHasSubdirectory @ 0x1C020E178 (NtfsHasSubdirectory.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildLcb(__int64 a1, unsigned __int16 *a2, _QWORD *a3)
{
  int v3; // eax
  int v4; // eax
  _QWORD *v5; // rdx
  _QWORD *v6; // r8
  int v8; // eax

  if ( a2 )
    v3 = *a2;
  else
    v3 = 0;
  if ( v3 == 1797 )
    return 0LL;
  v4 = a2 ? *a2 : 0;
  if ( v4 == 1798 )
    return 0LL;
  v5 = a2 + 304;
  if ( (_QWORD *)*v5 == v5 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v6 = (_QWORD *)a3[1];
      if ( v6 == v5 )
        return 0LL;
    }
    else
    {
      v6 = (_QWORD *)*v5;
    }
    v8 = *((_DWORD *)v6 - 1);
    a3 = v6 - 1;
  }
  while ( (v8 & 2) != 0 );
  return a3;
}
