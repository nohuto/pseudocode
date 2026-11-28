/*
 * XREFs of StringCchLengthW @ 0x1801F2324
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801F1C5C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F1D24 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F1E28 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F238C (UtcToTzTime.c)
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
