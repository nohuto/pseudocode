/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030D0C0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x1800075AC (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_InternalQueryInterface(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25),
           this,
           (const QITAB *)&`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           a2,
           a3);
}
