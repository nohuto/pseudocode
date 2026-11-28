/*
 * XREFs of sub_1800BFBD0 @ 0x1800BFBD0
 * Callers:
 *     sub_1801346C0 @ 0x1801346C0 (sub_1801346C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800BFBD0(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 16), &stru_18059C438, a2, a3);
}
