/*
 * XREFs of sub_18029EAD8 @ 0x18029EAD8
 * Callers:
 *     sub_1802A2FD0 @ 0x1802A2FD0 (sub_1802A2FD0.c)
 *     sub_18055E398 @ 0x18055E398 (sub_18055E398.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029EAD8(HSTRING *a1, HSTRING *a2)
{
  HRESULT v3; // edi
  HSTRING v4; // rcx
  HSTRING newString; // [rsp+20h] [rbp-18h] BYREF

  v3 = WindowsDuplicateString(*a2, &newString);
  if ( v3 >= 0 )
  {
    v4 = *a1;
    *a1 = newString;
    WindowsDeleteString(v4);
  }
  return (unsigned int)v3;
}
