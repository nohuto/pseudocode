/*
 * XREFs of CopyOffloadIncapableStatus @ 0x180076E30
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x180076DD8 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return a1 == -1073741637 || a1 == -1073740701 || a1 == -1073741808 || (unsigned int)(a1 + 1073700191) <= 1;
}
