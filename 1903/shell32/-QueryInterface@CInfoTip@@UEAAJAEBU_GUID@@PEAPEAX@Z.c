/*
 * XREFs of ?QueryInterface@CInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021EBD0
 * Callers:
 *     ?QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AEE0 (-QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AEF0 (-QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInfoTip::QueryInterface(CInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582200, a2, a3);
}
