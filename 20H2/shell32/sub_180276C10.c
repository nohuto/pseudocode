/*
 * XREFs of sub_180276C10 @ 0x180276C10
 * Callers:
 *     sub_1800FB090 @ 0x1800FB090 (sub_1800FB090.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180219CEC @ 0x180219CEC (sub_180219CEC.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

HRESULT __fastcall sub_180276C10(__int64 a1)
{
  HRESULT result; // eax
  WCHAR pszSource[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)sub_180219CEC((PCWSTR)(a1 + 52), (__int64)L"InfoTip", pszSource) )
  {
    result = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  }
  else
  {
    pszSource[0] = 0;
    result = -2147467259;
  }
  if ( result >= 0 )
    return sub_18043F7E8(a1, 0LL, L"_CommentFromDesktopINI", pszSource, 0);
  return result;
}
