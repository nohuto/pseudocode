/*
 * XREFs of sub_1800F5460 @ 0x1800F5460
 * Callers:
 *     sub_1800C6A40 @ 0x1800C6A40 (sub_1800C6A40.c)
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 *     sub_1800F56B4 @ 0x1800F56B4 (sub_1800F56B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F5460(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 56), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
