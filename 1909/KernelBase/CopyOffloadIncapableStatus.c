/*
 * XREFs of CopyOffloadIncapableStatus @ 0x180070104
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x1800700B0 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return a1 == -1073741637 || a1 == -1073741808 || a1 == -1073740701 || (unsigned int)(a1 + 1073700191) <= 1;
}
