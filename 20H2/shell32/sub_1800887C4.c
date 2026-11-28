/*
 * XREFs of sub_1800887C4 @ 0x1800887C4
 * Callers:
 *     sub_180087644 @ 0x180087644 (sub_180087644.c)
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 *     sub_1805779BC @ 0x1805779BC (sub_1805779BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800887C4()
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
