/*
 * XREFs of sub_180075A90 @ 0x180075A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_180075A90(__int64 a1, IUnknown *a2)
{
  sub_180071A98((__int64 *)(a1 + 32));
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  IUnknown_QueryService(a2, &stru_1805F5140, &stru_1805F4118, (void **)(a1 + 32));
  return 0LL;
}
