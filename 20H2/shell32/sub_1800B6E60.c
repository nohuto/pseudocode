/*
 * XREFs of sub_1800B6E60 @ 0x1800B6E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6F04 @ 0x1800B6F04 (sub_1800B6F04.c)
 *     sub_180268478 @ 0x180268478 (sub_180268478.c)
 */

unsigned int __fastcall sub_1800B6E60(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int result; // eax

  sub_1800B6F04(0LL, a1);
  v2 = *a1;
  result = IsProcessDPIAware();
  if ( !result )
  {
    result = sub_180268478(L"Shell Small Icon Size", v2);
    v2 = result;
  }
  a1[1] = v2;
  *a1 = v2;
  return result;
}
