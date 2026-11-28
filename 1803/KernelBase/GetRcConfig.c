/*
 * XREFs of GetRcConfig @ 0x1800208E4
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800E0EA0 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRcConfig(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 1;
  if ( !a2 )
    return LdrResGetRCConfig(a1, 0LL, a3, 0x2000LL, v4);
  result = LdrResGetRCConfig(a1, 0LL, a3, 0LL, v4);
  if ( (_DWORD)result == -1073020925 )
    return 3221225595LL;
  return result;
}
