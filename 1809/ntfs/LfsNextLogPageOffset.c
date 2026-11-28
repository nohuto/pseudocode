/*
 * XREFs of LfsNextLogPageOffset @ 0x1C0181070
 * Callers:
 *     LfsCopyReadLogRecord @ 0x1C017EEB0 (LfsCopyReadLogRecord.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C017F0D8 (LfsUpdateLfcbFromRestart.c)
 *     LfsLsnFinalOffset @ 0x1C017F39C (LfsLsnFinalOffset.c)
 *     LfsFindLastLsn @ 0x1C017F45C (LfsFindLastLsn.c)
 *     LfsFindNextLsn @ 0x1C024D43C (LfsFindNextLsn.c)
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
