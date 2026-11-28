/*
 * XREFs of LfsNextLogPageOffset @ 0x1C01AD8A4
 * Callers:
 *     LfsFindLastLsn @ 0x1C01ABBF0 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01ADAAC (LfsUpdateLfcbFromRestart.c)
 *     LfsLsnFinalOffset @ 0x1C01ADCC0 (LfsLsnFinalOffset.c)
 *     LfsCopyReadLogRecord @ 0x1C01AE47C (LfsCopyReadLogRecord.c)
 *     LfsFindNextLsn @ 0x1C0283F5C (LfsFindNextLsn.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsNextLogPageOffset(__int64 a1, __int64 a2, signed __int64 *a3, char *a4)
{
  signed __int64 v4; // r10
  char result; // al

  v4 = ((*(unsigned int *)(a1 + 48) | 0xFFFFFFFF00000000uLL) & a2) + *(unsigned int *)(a1 + 40);
  *a3 = v4;
  if ( v4 >= *(_QWORD *)(a1 + 32) )
  {
    *a3 = *(_QWORD *)(a1 + 56);
    result = 1;
  }
  else
  {
    result = 0;
  }
  *a4 = result;
  return result;
}
