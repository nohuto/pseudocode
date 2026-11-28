/*
 * XREFs of sub_1C006D968 @ 0x1C006D968
 * Callers:
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006D7BC @ 0x1C006D7BC (sub_1C006D7BC.c)
 */

__int64 __fastcall sub_1C006D968(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  void *v5; // r9
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  v6 = 0LL;
  result = sub_1C00270FC((__int64)&v6, a3);
  if ( (int)result >= 0 )
  {
    result = sub_1C00270FC((__int64)&ValueName, v4);
    if ( (int)result >= 0 )
      return sub_1C006D7BC(v5, &ValueName, (unsigned __int16 *)&v6);
  }
  return result;
}
