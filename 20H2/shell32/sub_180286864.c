/*
 * XREFs of sub_180286864 @ 0x180286864
 * Callers:
 *     sub_18028679C @ 0x18028679C (sub_18028679C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180286864(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(a1 + 32);
  IUnknown_SetSite(*(IUnknown **)(a1 + 32), 0LL);
  return sub_18001D3AC(v1);
}
