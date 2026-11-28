/*
 * XREFs of sub_1802F0784 @ 0x1802F0784
 * Callers:
 *     sub_1802EFC80 @ 0x1802EFC80 (sub_1802EFC80.c)
 *     sub_1802EFD90 @ 0x1802EFD90 (sub_1802EFD90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F0488 @ 0x1802F0488 (sub_1802F0488.c)
 *     sub_1802F09F4 @ 0x1802F09F4 (sub_1802F09F4.c)
 */

__int64 __fastcall sub_1802F0784(
        __int64 a1,
        HDC a2,
        tagRECT *a3,
        COLORREF a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 result; // rax
  unsigned int v12; // ecx
  int v13; // r10d
  tagRECT v14; // [rsp+30h] [rbp-59h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-49h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-39h] BYREF

  rc = *a3;
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  result = sub_1802F0488(a1, a2, &rc, a4, a5);
  if ( (int)result >= 0 )
  {
    InflateRect(&rc, -1, -1);
    v12 = a7;
    if ( a7 <= a8 )
      v12 = a8;
    v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8));
    v14 = rc;
    v14.right = v13 - (v13 - _mm_cvtsi128_si32((__m128i)rc)) * (100 - 100 * a7 / v12) / 0x64;
    return ((__int64 (__fastcall *)(__int64, HDC, tagRECT *, tagRECT *, COLORREF, int))sub_1802F09F4)(
             a1,
             a2,
             &rc,
             &v14,
             a4,
             a6);
  }
  return result;
}
