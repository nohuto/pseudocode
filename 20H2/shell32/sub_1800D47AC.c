/*
 * XREFs of sub_1800D47AC @ 0x1800D47AC
 * Callers:
 *     sub_1800D43D8 @ 0x1800D43D8 (sub_1800D43D8.c)
 *     sub_18020DFA0 @ 0x18020DFA0 (sub_18020DFA0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800D4890 @ 0x1800D4890 (sub_1800D4890.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D47AC(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _BYTE v9[80]; // [rsp+30h] [rbp-498h] BYREF
  _BYTE v10[528]; // [rsp+80h] [rbp-448h] BYREF
  char v11[528]; // [rsp+290h] [rbp-238h] BYREF

  result = sub_1800D4890(a1, v10);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      return SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 4097LL, &stru_1805F4118, a5);
    }
    else
    {
      result = SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 0LL, &stru_1805F4118, a5);
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 108) = 1;
      }
      else
      {
        result = SHCreatePropertyBagOnRegKey(-2147483646LL, v10, 0LL, &stru_1805F4118, a5);
        if ( (int)result < 0 && a2 )
        {
          api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 72, v9, 39LL);
          result = sub_180056860(
                     v11,
                     260LL,
                     (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
                     a2,
                     v9);
          if ( (int)result >= 0 )
            return SHCreatePropertyBagOnRegKey(-2147483646LL, v11, 0LL, &stru_1805F4118, a5);
        }
      }
    }
  }
  return result;
}
