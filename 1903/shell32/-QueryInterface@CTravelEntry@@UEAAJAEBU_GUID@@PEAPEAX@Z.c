/*
 * XREFs of ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0530
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F4B0 (-QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F4C0 (-QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F4D0 (-QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelEntry::QueryInterface(CTravelEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18056EA10, a2, a3);
}
