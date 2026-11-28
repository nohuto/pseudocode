/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007580
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x1800075AC (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_180564510, a2, a3);
}
