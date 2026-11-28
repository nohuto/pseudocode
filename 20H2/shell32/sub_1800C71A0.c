/*
 * XREFs of sub_1800C71A0 @ 0x1800C71A0
 * Callers:
 *     sub_180138F00 @ 0x180138F00 (sub_180138F00.c)
 *     sub_180138F10 @ 0x180138F10 (sub_180138F10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800C71A0(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 16), &stru_18059CFC0, a2, a3);
}
