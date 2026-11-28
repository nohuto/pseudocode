/*
 * XREFs of sub_18049B1A0 @ 0x18049B1A0
 * Callers:
 *     sub_18049ACC4 @ 0x18049ACC4 (sub_18049ACC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 */

__int64 __fastcall sub_18049B1A0(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  _WORD *v5; // rsi
  PWSTR v6; // rax
  const WCHAR *v7; // rbx
  int v9; // eax
  PWSTR v10; // rax
  PWSTR v11; // r14
  LPWSTR ppwsz; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  while ( 1 )
  {
    v10 = StrChrW_0(a2, 0x22u);
    v11 = v10;
    if ( !v10 )
      break;
    v5 = v10 + 1;
    v6 = StrChrW_0(v10 + 1, 0x22u);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0;
      v7 = v6 + 1;
    }
    else
    {
      *v11 = 0;
    }
    if ( *v5 )
    {
      v3 = SHStrDupW(v11 + 1, &ppwsz);
      if ( v3 >= 0 )
      {
        StrTrimW(ppwsz, &word_1805F68C8);
        if ( *ppwsz )
        {
          v3 = sub_1801E4D30((__int64 *)(a1 + 24), (__int64)ppwsz, 0LL);
          if ( v3 < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)v3;
          }
        }
        else
        {
          CoTaskMemFree(ppwsz);
        }
      }
    }
    if ( !v7 )
      return (unsigned int)v3;
    v9 = lstrlenW(v7);
    memmove(v11, v7, 2LL * (v9 + 1));
    a2 = v11;
  }
  return (unsigned int)v3;
}
