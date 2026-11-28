/*
 * XREFs of sub_18036A8F0 @ 0x18036A8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180387250 @ 0x180387250 (sub_180387250.c)
 */

__int64 __fastcall sub_18036A8F0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_180387250(a2) )
    return (unsigned int)sub_180036360();
  return v2;
}
