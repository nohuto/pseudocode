/*
 * XREFs of sub_18047AA80 @ 0x18047AA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047B25C @ 0x18047B25C (sub_18047B25C.c)
 *     sub_18047B37C @ 0x18047B37C (sub_18047B37C.c)
 */

__int64 __fastcall sub_18047AA80(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 16) == -202 )
  {
    sub_18047B25C();
  }
  else if ( *(_DWORD *)(a3 + 16) == -101 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
  {
    sub_18047B37C();
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 8), 0, 0LL);
  return 1LL;
}
