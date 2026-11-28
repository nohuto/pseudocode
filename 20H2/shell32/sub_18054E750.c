/*
 * XREFs of sub_18054E750 @ 0x18054E750
 * Callers:
 *     sub_18054BC00 @ 0x18054BC00 (sub_18054BC00.c)
 *     sub_18054C5C8 @ 0x18054C5C8 (sub_18054C5C8.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 *     sub_180550590 @ 0x180550590 (sub_180550590.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_180551690 @ 0x180551690 (sub_180551690.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18054E750(__int64 a1, int a2)
{
  WPARAM v2; // rax
  int v4; // eax
  _BOOL8 result; // rax

  v2 = *(int *)(a1 + 536);
  result = 0;
  if ( (_DWORD)v2 != -1 )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 240), 0x419u, v2, 0LL);
    if ( v4 >= 0 && a2 >= v4 )
      return 1;
  }
  return result;
}
