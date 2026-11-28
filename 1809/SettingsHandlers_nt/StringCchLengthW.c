/*
 * XREFs of StringCchLengthW @ 0x18021F294
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021EBD4 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18021EC9C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021ED98 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021F2FC (UtcToTzTime.c)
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
