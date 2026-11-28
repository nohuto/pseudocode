/*
 * XREFs of GetRcConfig @ 0x180048110
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004703C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180048028 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x18008C29C (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800FFA14 (EnumResourceTypesInternal.c)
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
