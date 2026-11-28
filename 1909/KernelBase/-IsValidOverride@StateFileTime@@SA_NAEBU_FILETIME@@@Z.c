/*
 * XREFs of ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800DB094
 * Callers:
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x18008FFA4 (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800DB3C4 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     CompareFileTime @ 0x1800690C0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidOverride(FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1) )
    return CompareFileTime(lpFileTime1, &StateFileTime::ReservedEnd) != 0;
  return v2;
}
