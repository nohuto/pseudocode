/*
 * XREFs of sub_180533180 @ 0x180533180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180533180(__int64 a1, LPARAM a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !SendMessageW(*(HWND *)(a1 + 48), 0x200Au, 0LL, a2) )
    return (unsigned int)-2147467263;
  return v2;
}
