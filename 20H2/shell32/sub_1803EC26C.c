/*
 * XREFs of sub_1803EC26C @ 0x1803EC26C
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803EC26C(__int64 a1, HWND a2)
{
  BOOL v4; // eax
  unsigned int v5; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&xmmword_180654F40);
  v4 = MapDialogRect(a2, &Rect);
  *(_DWORD *)(a1 + 128) = Rect.left;
  *(_DWORD *)(a1 + 132) = Rect.top;
  v5 = v4;
  *(_DWORD *)(a1 + 136) = Rect.bottom;
  *(_QWORD *)(a1 + 160) = SendMessageW(a2, 0x31u, 0LL, 0LL);
  return v5;
}
