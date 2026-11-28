/*
 * XREFs of sub_1804071E0 @ 0x1804071E0
 * Callers:
 *     sub_1804064A4 @ 0x1804064A4 (sub_1804064A4.c)
 *     sub_180406E88 @ 0x180406E88 (sub_180406E88.c)
 * Callees:
 *     <none>
 */

UINT __fastcall sub_1804071E0(__int64 a1)
{
  UINT result; // eax

  result = *(_DWORD *)(a1 + 304);
  if ( !result )
  {
    result = RegisterWindowMessageW(L"DelayedExpand");
    *(_DWORD *)(a1 + 304) = result;
  }
  return result;
}
