/*
 * XREFs of ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800E4434
 * Callers:
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x1800E3498 (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800E4790 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     CompareFileTime @ 0x1800682C0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidOverride(FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1) )
    return CompareFileTime(lpFileTime1, &StateFileTime::ReservedEnd) != 0;
  return v2;
}
