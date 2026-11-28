/*
 * XREFs of sub_1804DB310 @ 0x1804DB310
 * Callers:
 *     sub_1804AE8F0 @ 0x1804AE8F0 (sub_1804AE8F0.c)
 * Callees:
 *     sub_18005ABE8 @ 0x18005ABE8 (sub_18005ABE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804DB310(__int64 a1, HWND a2, __int64 a3, HDC a4, unsigned int a5, __int64 *a6, __int64 a7)
{
  HRESULT result; // eax
  BOOL pfEnabled; // [rsp+40h] [rbp-38h] BYREF

  KillTimer(*(HWND *)(a1 + 8), 2uLL);
  sub_18005ABE8(a1 + 48, a2, a3, a4, a5, a6, a7);
  pfEnabled = 0;
  result = DwmIsCompositionEnabled(&pfEnabled);
  if ( result >= 0 )
  {
    if ( pfEnabled )
      return SetTimer(*(HWND *)(a1 + 8), 2uLL, 0x1388u, 0LL);
  }
  return result;
}
