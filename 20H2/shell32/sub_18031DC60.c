/*
 * XREFs of sub_18031DC60 @ 0x18031DC60
 * Callers:
 *     sub_180132B20 @ 0x180132B20 (sub_180132B20.c)
 *     sub_180132B30 @ 0x180132B30 (sub_180132B30.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18031DC60(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D5710, a2, a3);
}
