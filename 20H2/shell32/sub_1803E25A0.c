/*
 * XREFs of sub_1803E25A0 @ 0x1803E25A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 */

HRESULT __fastcall sub_1803E25A0(__int64 a1, IUnknown *a2)
{
  sub_1801DD160((__int64 *)(a1 + 16), (__int64)a2);
  return IUnknown_SetSite(*(IUnknown **)(a1 + 64), a2);
}
