/*
 * XREFs of sub_18023F100 @ 0x18023F100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_18023F100(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    sub_180071A98((__int64 *)(a1 + 8));
  }
  return 1LL;
}
