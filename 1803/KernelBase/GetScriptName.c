/*
 * XREFs of GetScriptName @ 0x1800AEA30
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800440F4 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall GetScriptName(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+40h] [rbp-D8h] BYREF
  int v5[3]; // [rsp+44h] [rbp-D4h] BYREF
  __int16 v6[88]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  CleanLocaleName(a1, v6, 85, v5, (int *)&v4, 0LL, 0LL);
  if ( v4 )
  {
    if ( (int)v4 > 0 )
      memcpy_0(a2, &v6[v5[0] + 1], 2LL * v4);
    *((_WORD *)a2 + (int)v4) = 0;
    return 1LL;
  }
  else
  {
    *a2 = 7929946;
    result = 0LL;
    a2[1] = 7929977;
    *((_WORD *)a2 + 4) = 0;
  }
  return result;
}
