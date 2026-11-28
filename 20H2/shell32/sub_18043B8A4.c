/*
 * XREFs of sub_18043B8A4 @ 0x18043B8A4
 * Callers:
 *     sub_18043B5FC @ 0x18043B5FC (sub_18043B5FC.c)
 *     sub_18043BA40 @ 0x18043BA40 (sub_18043BA40.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18043B8A4(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(a2, 0);
  if ( v3 )
  {
    if ( v3 == -1 )
      return (unsigned int)sub_180036360();
    else
      return (unsigned int)-2147024864;
  }
  return v2;
}
