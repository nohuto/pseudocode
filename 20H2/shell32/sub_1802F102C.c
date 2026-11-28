/*
 * XREFs of sub_1802F102C @ 0x1802F102C
 * Callers:
 *     sub_1802F2090 @ 0x1802F2090 (sub_1802F2090.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 *     sub_1802F3750 @ 0x1802F3750 (sub_1802F3750.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F03C4 @ 0x1802F03C4 (sub_1802F03C4.c)
 */

void __fastcall sub_1802F102C(__int64 a1, HWND a2)
{
  const PROPVARIANT *v3; // rcx
  __int64 v5; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    v3 = (const PROPVARIANT *)(a1 + 328);
    if ( (v3->vt & 0x3000) != 0 || PropVariantToStringAlloc(v3, &ppszOut) < 0 )
    {
      SetWindowTextW(a2, &pszStart);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 356) )
      {
        if ( (int)sub_1802F03C4(v5, (__int16 *)ppszOut, &lpString) >= 0 )
        {
          SetWindowTextW(a2, lpString);
          CoTaskMemFree((LPVOID)lpString);
        }
      }
      else
      {
        SetWindowTextW(a2, ppszOut);
      }
      CoTaskMemFree(ppszOut);
    }
    SendMessageW(a2, 0xB1u, 0LL, -1LL);
  }
}
