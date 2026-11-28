/*
 * XREFs of sub_18047E750 @ 0x18047E750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047E750(LPVOID *a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*a1);
    --dword_1806D7428;
  }
  return 1LL;
}
