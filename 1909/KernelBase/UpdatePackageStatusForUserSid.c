/*
 * XREFs of UpdatePackageStatusForUserSid @ 0x1800E1990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatusForUserSid(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        int a4)
{
  if ( a2
    && *(_WORD *)a2
    && ((a4 | (unsigned int)a3) & 0xFFFFE35F) == 0
    && a4 | (unsigned int)a3
    && ((unsigned int)a3 & a4) == 0 )
  {
    return ARI::Internal::UpdateStatusForUser(this, a2, a3, a4);
  }
  else
  {
    return 87LL;
  }
}
