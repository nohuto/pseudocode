/*
 * XREFs of sub_18047CE70 @ 0x18047CE70
 * Callers:
 *     sub_1801379D0 @ 0x1801379D0 (sub_1801379D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18047CE70(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 32), (LPCQITAB)&off_1805D9660, a2, a3);
}
