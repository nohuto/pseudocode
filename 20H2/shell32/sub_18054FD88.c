/*
 * XREFs of sub_18054FD88 @ 0x18054FD88
 * Callers:
 *     sub_18054B820 @ 0x18054B820 (sub_18054B820.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180005144 @ 0x180005144 (sub_180005144.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18054FD88(__int64 a1)
{
  int result; // eax
  _BYTE v3[4]; // [rsp+20h] [rbp-648h] BYREF
  WCHAR pszStr2[526]; // [rsp+24h] [rbp-644h] BYREF
  WCHAR Buffer[264]; // [rsp+440h] [rbp-228h] BYREF

  result = sub_180005144(*(__int64 **)(a1 + 560), word_1806D6900, v3, 0x414u);
  if ( result >= 0 )
  {
    LoadStringW(hInstance, 0x3067u, Buffer, 260);
    result = StrCmpICW(Buffer, pszStr2);
    if ( !result )
      return sub_180005014(*(_QWORD *)(a1 + 560), (unsigned __int16)word_1806D6900);
  }
  return result;
}
