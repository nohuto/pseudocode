/*
 * XREFs of sub_18054FD34 @ 0x18054FD34
 * Callers:
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_18054FAB0 @ 0x18054FAB0 (sub_18054FAB0.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     sub_18053DB7C @ 0x18053DB7C (sub_18053DB7C.c)
 */

LRESULT __fastcall sub_18054FD34(__int64 a1)
{
  LRESULT result; // rax
  int v3; // eax

  result = *(int *)(a1 + 436);
  if ( (_DWORD)result != -1 )
  {
    v3 = SendMessageW(*(HWND *)(a1 + 240), 0x419u, result, 0LL);
    result = sub_18053DB7C(a1, v3);
    *(_DWORD *)(a1 + 436) = -1;
  }
  return result;
}
