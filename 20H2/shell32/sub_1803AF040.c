/*
 * XREFs of sub_1803AF040 @ 0x1803AF040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ECD00 @ 0x1800ECD00 (sub_1800ECD00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1803AF040(__int64 a1, __m128i *a2, BSTR *a3)
{
  __m128i v3; // xmm1
  unsigned int v4; // ebx
  OLECHAR psz[2088]; // [rsp+50h] [rbp-1068h] BYREF

  v3 = *a2;
  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned __int16)_mm_cvtsi128_si32(v3) == 3 )
  {
    if ( v3.m128i_i32[2] > 0 )
    {
      sub_1800ECD00(a1 - 40, (unsigned int)(v3.m128i_i32[2] - 1), (char *)psz, 2084, 1);
      *a3 = SysAllocString(psz);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
