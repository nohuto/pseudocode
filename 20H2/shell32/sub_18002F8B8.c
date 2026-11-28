/*
 * XREFs of sub_18002F8B8 @ 0x18002F8B8
 * Callers:
 *     sub_18002F59C @ 0x18002F59C (sub_18002F59C.c)
 *     sub_180580A64 @ 0x180580A64 (sub_180580A64.c)
 * Callees:
 *     sub_18002F914 @ 0x18002F914 (sub_18002F914.c)
 */

char __fastcall sub_18002F8B8(LPCWCH lpString1)
{
  int v2; // eax
  char v3; // bl
  const WCHAR *v4; // r8

  v2 = sub_18002F914();
  v3 = 1;
  if ( v2 == 2 )
  {
    v4 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v4 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  }
  if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) != 2 )
    return 0;
  return v3;
}
