/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x18001B7C0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180019F24 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18001A504 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetTzSpecificTimeBias @ 0x18001D460 (GetTzSpecificTimeBias.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL result; // eax
  __m128i v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v7 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v7, 8).m128i_i16[2] == 60 )
    v7.m128i_i16[6] = 59;
  result = 0;
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v7, &v8) )
  {
    if ( (unsigned int)GetTzSpecificTimeBias(lpTimeZoneInformation, &v8, v7.m128i_u16[0], &v9) )
    {
      if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v8) )
      {
        v7.m128i_i64[0] = v9 + v8;
        if ( (unsigned int)LocalFileTimeToLocalSystemTimeInternal(v7.m128i_i64, lpUniversalTime) )
          return 1;
      }
    }
  }
  return result;
}
