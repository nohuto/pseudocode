/*
 * XREFs of sub_180558D54 @ 0x180558D54
 * Callers:
 *     sub_180558C94 @ 0x180558C94 (sub_180558C94.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180558D54(const GUID *a1, __int64 a2, char *a3)
{
  unsigned int v5; // ebx
  OLECHAR sz[40]; // [rsp+30h] [rbp-78h] BYREF

  *(_WORD *)a3 = 0;
  v5 = -2147467259;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    if ( a2 )
      return (unsigned int)sub_180056860(
                             a3,
                             260LL,
                             (const char *)L"%s\\%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz,
                             a2);
    else
      return (unsigned int)sub_180056860(
                             a3,
                             260LL,
                             (const char *)L"%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz);
  }
  return v5;
}
