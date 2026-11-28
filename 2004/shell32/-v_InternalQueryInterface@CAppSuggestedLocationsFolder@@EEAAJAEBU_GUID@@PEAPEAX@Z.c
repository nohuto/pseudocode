/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180011FA0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180011FCC (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_1805916F0, a2, a3);
}
