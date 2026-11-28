/*
 * XREFs of ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C6AD0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180010FCC (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CCommonPlaceFolder::v_InternalQueryInterface(
        CCommonPlaceFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20),
           this,
           (const QITAB *)&off_1805ABA30,
           a2,
           a3);
}
