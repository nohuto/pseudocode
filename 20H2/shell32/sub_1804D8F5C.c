/*
 * XREFs of sub_1804D8F5C @ 0x1804D8F5C
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804D9BEC @ 0x1804D9BEC (sub_1804D9BEC.c)
 */

void __fastcall sub_1804D8F5C(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v5; // ebx
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-48h] BYREF

  if ( a3 )
  {
    v5 = 0;
    if ( !StrCmpICW(a3, L"ShellState") )
    {
      memset(&v7, 0, sizeof(v7));
      SHGetSetSettings(&v7, 0x200000u, 0);
      v6 = (unsigned __int8)(*((_BYTE *)&v7 + 28) & 2) >> 1;
      LOBYTE(v5) = *(_DWORD *)(a1 + 5288) != 0;
      if ( v6 != v5 )
      {
        *(_DWORD *)(a1 + 5288) = v6;
        sub_1804D9BEC(a1, a2);
      }
    }
  }
}
