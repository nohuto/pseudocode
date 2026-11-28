/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180265140
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C370 (-QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C380 (-QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C390 (-QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C3A0 (-QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(CCategoryEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582480, a2, a3);
}
