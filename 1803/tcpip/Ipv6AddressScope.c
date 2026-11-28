/*
 * XREFs of Ipv6AddressScope @ 0x1C003A360
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0055E80 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0183134 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C018B0A4 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__m128i *a1)
{
  __int8 v1; // dl
  __int64 v3; // r8
  __m128i *v4; // rcx
  __int64 result; // rax
  __int16 v6; // r9
  char v7; // r8
  char v8; // al
  bool v9; // zf
  __m128i v10; // [rsp+0h] [rbp-28h] BYREF

  v1 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
    return a1->m128i_i8[1] & 0xF;
  v3 = (unsigned __int8)a1 & 1;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v10 = *a1;
    v1 = _mm_cvtsi128_si32(v10);
  }
  v4 = &v10;
  if ( !v3 )
    v4 = a1;
  if ( v1 == -2 && (v4->m128i_i8[1] & 0xC0) == 0x80 )
    return 2LL;
  v6 = HIBYTE(v4->m128i_i16[0]);
  v7 = v4->m128i_i16[0];
  v8 = v6;
  if ( !v4->m128i_i16[0] )
  {
    v7 = 0;
    v8 = v6;
    if ( !v4->m128i_i16[1]
      && !v4->m128i_i16[2]
      && !v4->m128i_i16[3]
      && !v4->m128i_i16[4]
      && !v4->m128i_i16[5]
      && !v4->m128i_i16[6]
      && v4->m128i_i16[7] == 256 )
    {
      return 2LL;
    }
  }
  if ( v7 != -2 )
    return 14LL;
  v9 = (v8 & 0xC0) == 0xC0;
  result = 5LL;
  if ( !v9 )
    return 14LL;
  return result;
}
