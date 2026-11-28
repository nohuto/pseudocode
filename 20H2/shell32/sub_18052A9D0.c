/*
 * XREFs of sub_18052A9D0 @ 0x18052A9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052A9D0(__int64 a1, int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    return (unsigned int)-2147024891;
  else
    *a2 = GetMenuItemCount(*(HMENU *)(a1 + 88));
  return v2;
}
