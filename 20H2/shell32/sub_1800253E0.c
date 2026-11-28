/*
 * XREFs of sub_1800253E0 @ 0x1800253E0
 * Callers:
 *     sub_180132AD0 @ 0x180132AD0 (sub_180132AD0.c)
 *     sub_180132AE0 @ 0x180132AE0 (sub_180132AE0.c)
 *     sub_180132AF0 @ 0x180132AF0 (sub_180132AF0.c)
 *     sub_180132B00 @ 0x180132B00 (sub_180132B00.c)
 *     sub_180132B10 @ 0x180132B10 (sub_180132B10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800253E0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_180598DB0, a2, a3);
}
