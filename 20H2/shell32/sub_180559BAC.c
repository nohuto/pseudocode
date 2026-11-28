/*
 * XREFs of sub_180559BAC @ 0x180559BAC
 * Callers:
 *     sub_1800C1DF4 @ 0x1800C1DF4 (sub_1800C1DF4.c)
 *     sub_180559AAC @ 0x180559AAC (sub_180559AAC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180557F58 @ 0x180557F58 (sub_180557F58.c)
 */

signed int __fastcall sub_180559BAC(_WORD *a1)
{
  __int64 v2; // r8
  signed int result; // eax
  ULONG nSize[4]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR NameBuffer[264]; // [rsp+40h] [rbp-428h] BYREF
  WCHAR v6[256]; // [rsp+250h] [rbp-218h] BYREF

  nSize[0] = 257;
  *a1 = 0;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    return sub_180557F58(NameBuffer, v6, v2, a1);
  result = sub_180036360();
  if ( result >= 0 )
    return sub_180557F58(NameBuffer, v6, v2, a1);
  return result;
}
