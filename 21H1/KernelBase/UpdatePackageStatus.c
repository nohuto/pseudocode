/*
 * XREFs of UpdatePackageStatus @ 0x180086240
 * Callers:
 *     RemovePackageStatus @ 0x180086220 (RemovePackageStatus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatus(ARI::Internal *a1, const unsigned __int16 *a2, unsigned int a3)
{
  if ( a1
    && *(_WORD *)a1
    && ((a3 | (unsigned int)a2) & 0xFC801C20) == 0
    && a3 | (unsigned int)a2
    && ((unsigned int)a2 & a3) == 0 )
  {
    return ARI::Internal::UpdateStatus(a1, a2, a3, 0);
  }
  else
  {
    return 87LL;
  }
}
