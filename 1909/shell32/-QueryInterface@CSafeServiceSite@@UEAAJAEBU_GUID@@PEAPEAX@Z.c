/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003C710
 * Callers:
 *     ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A030 (-QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A040 (-QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805644E0, a2, a3);
}
