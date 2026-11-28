/*
 * XREFs of sub_1804996B0 @ 0x1804996B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049A854 @ 0x18049A854 (sub_18049A854.c)
 */

__int64 __fastcall sub_1804996B0(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 80) = a2;
  sub_18049A854(a1, a2, L"NukeOnDelete");
  return 0LL;
}
