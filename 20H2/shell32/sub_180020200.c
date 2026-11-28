/*
 * XREFs of sub_180020200 @ 0x180020200
 * Callers:
 *     sub_18012DC70 @ 0x18012DC70 (sub_18012DC70.c)
 *     sub_18031A5A0 @ 0x18031A5A0 (sub_18031A5A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180020200(__int64 a1, int a2)
{
  HWND v3; // rcx

  if ( a2 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = a2;
    v3 = *(HWND *)(a1 + 48);
    if ( v3 )
      InvalidateRect(v3, 0LL, 1);
  }
  return 0LL;
}
