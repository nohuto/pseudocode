/*
 * XREFs of sub_1802ABA70 @ 0x1802ABA70
 * Callers:
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 *     sub_180587D38 @ 0x180587D38 (sub_180587D38.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802ABA70(const WCHAR *a1, _WORD *a2, unsigned int a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  PWSTR v6; // rax
  unsigned __int64 v8; // rax
  PCWSTR ppszServer; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v5 = -2147024809;
  if ( PathIsUNCEx(a1, &ppszServer) )
  {
    v6 = StrChrW_0(ppszServer, 0x5Cu);
    if ( v6 )
    {
      v8 = v6 - ppszServer;
      if ( v8 )
        return (unsigned int)sub_180062464(a2, v4, (__int64)ppszServer, v8);
    }
    else if ( *ppszServer )
    {
      return (unsigned int)sub_180055790(a2, (unsigned int)v4, (__int64)ppszServer);
    }
  }
  return v5;
}
