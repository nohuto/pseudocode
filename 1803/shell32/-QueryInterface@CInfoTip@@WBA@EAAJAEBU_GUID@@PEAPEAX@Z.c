/*
 * XREFs of ?QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoTip::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInfoTip::QueryInterface((CInfoTip *)(a1 - 16), a2, a3);
}
