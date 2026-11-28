/*
 * XREFs of sub_18001E360 @ 0x18001E360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18001E360(__int64 a1, __int64 a2, IUnknown *a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9

  IUnknown_Set((IUnknown **)(a1 + 16), a3);
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  return sub_180062A10(v5, v4, a2, v6);
}
