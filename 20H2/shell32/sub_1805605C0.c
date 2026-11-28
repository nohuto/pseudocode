/*
 * XREFs of sub_1805605C0 @ 0x1805605C0
 * Callers:
 *     sub_18055FFE8 @ 0x18055FFE8 (sub_18055FFE8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805605C0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int result; // eax

  result = SHStrDupW(a2, (LPWSTR *)(a1 + 8));
  if ( result >= 0 )
  {
    if ( a3 )
      return SHStrDupW(a3, (LPWSTR *)(a1 + 16));
  }
  return result;
}
