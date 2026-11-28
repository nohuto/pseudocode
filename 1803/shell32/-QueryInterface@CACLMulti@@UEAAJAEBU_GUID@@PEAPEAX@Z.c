/*
 * XREFs of ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CFF20
 * Callers:
 *     ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2670 (-QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2680 (-QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2690 (-QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F26A0 (-QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(CACLMulti *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F9370, a2, a3);
}
