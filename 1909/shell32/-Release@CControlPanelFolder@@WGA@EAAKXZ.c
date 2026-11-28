/*
 * XREFs of ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x18011CAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 96));
}
