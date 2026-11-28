/*
 * XREFs of StringCchLengthW @ 0x1801F1414
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801F0D4C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F0E14 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F147C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW_0(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
