/*
 * XREFs of ResourceCStrToStrW @ 0x18041B2A8
 * Callers:
 *     ConstructMessageStringW @ 0x18041B21C (ConstructMessageStringW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     StringCchCopyW @ 0x18041B3AC (StringCchCopyW.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  wchar_t *v2; // rbx
  int v3; // eax
  size_t v4; // rdi
  wchar_t *v5; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = (wchar_t *)LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( StringCchCopyW(v5, v4, (STRSAFE_LPCWSTR)Buffer) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
