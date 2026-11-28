/*
 * XREFs of sub_18047D1F4 @ 0x18047D1F4
 * Callers:
 *     sub_18047EA80 @ 0x18047EA80 (sub_18047EA80.c)
 *     sub_18047EB50 @ 0x18047EB50 (sub_18047EB50.c)
 * Callees:
 *     sub_18047C5E8 @ 0x18047C5E8 (sub_18047C5E8.c)
 */

__int64 __fastcall sub_18047D1F4(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  unsigned int v8; // ebx

  v8 = -2147467260;
  if ( (unsigned int)sub_18047C5E8(a1) )
    return SendMessageW(*(HWND *)(a1 + 8), a2, a3, a4) == 0 ? 0x80004005 : 0;
  return v8;
}
