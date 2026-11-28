/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x180011410
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x180010EBC (GetTzSpecificTimeBias.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180012330 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800129A8 (LocalFileTimeToLocalSystemTimeInternal.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL result; // eax
  __m128i v7; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v7 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v7, 8).m128i_i16[2] == 60 )
    v7.m128i_i16[6] = 59;
  result = 0;
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v7, &v8, 0LL) )
  {
    if ( (unsigned int)GetTzSpecificTimeBias((__int64)lpTimeZoneInformation, &v8, v7.m128i_u16[0], &v9) )
    {
      if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v8, &v9) )
      {
        v7.m128i_i64[0] = v9 + v8.QuadPart;
        if ( (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v7, lpUniversalTime, 0LL) )
          return 1;
      }
    }
  }
  return result;
}
