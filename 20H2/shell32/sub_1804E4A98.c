/*
 * XREFs of sub_1804E4A98 @ 0x1804E4A98
 * Callers:
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_1804E5190 @ 0x1804E5190 (sub_1804E5190.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804E4A98(__int64 a1)
{
  HRESULT result; // eax
  HWND v3; // rcx
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  result = DwmIsCompositionEnabled(&pfEnabled);
  if ( result >= 0 && pfEnabled )
  {
    *(_DWORD *)(a1 + 48) = 0;
    v3 = *(HWND *)(a1 + 8);
    if ( v3 )
      return InvalidateRect(v3, 0LL, 1);
  }
  else
  {
    *(_DWORD *)(a1 + 48) = 1;
  }
  return result;
}
