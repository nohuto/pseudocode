/*
 * XREFs of StringCchLengthW @ 0x18021CACC
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021C454 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18021C514 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021C604 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021CB24 (UtcToTzTime.c)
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
