/*
 * XREFs of sub_18021F624 @ 0x18021F624
 * Callers:
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_18022174C @ 0x18022174C (sub_18022174C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021F624(HWND hWnd, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // eax

  v4 = 0LL;
  v5 = SendMessageW(hWnd, 0x147u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v6 = SendMessageW(hWnd, 0x150u, v5, 0LL);
    if ( v6 != -1 )
      return *(_QWORD *)(a2 + 848) + 208LL * v6;
  }
  return v4;
}
