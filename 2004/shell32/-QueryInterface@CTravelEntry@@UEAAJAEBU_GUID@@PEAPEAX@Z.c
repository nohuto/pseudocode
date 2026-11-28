/*
 * XREFs of ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AEBF0
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132500 (-QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132510 (-QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132520 (-QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelEntry::QueryInterface(CTravelEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805985C0, a2, a3);
}
