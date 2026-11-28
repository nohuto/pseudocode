/*
 * XREFs of ?get_BoundingRectangle@BadgeWindowAccessibility@@UEAAJPEAUUiaRect@@@Z @ 0x180204810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall BadgeWindowAccessibility::get_BoundingRectangle(BadgeWindowAccessibility *this, UiaRect *rect)
{
  HWND v2; // rcx
  unsigned int v4; // eax
  long double top; // xmm1_8
  __m128i v6; // xmm0
  unsigned int v7; // eax
  __m128i v8; // xmm0
  __int64 result; // rax
  Geometry::CRect windowRect; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(HWND *)&this->gap20;
  windowRect = 0LL;
  GetWindowRect(v2, &windowRect);
  v4 = windowRect.right - windowRect.left;
  top = (double)windowRect.top;
  rect->left = (double)windowRect.left;
  v6 = _mm_cvtsi32_si128(v4);
  v7 = windowRect.bottom - windowRect.top;
  rect->top = top;
  *(_QWORD *)&rect->width = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  v8 = _mm_cvtsi32_si128(v7);
  result = 0LL;
  *(_QWORD *)&rect->height = *(_OWORD *)&_mm_cvtepi32_pd(v8);
  return result;
}
