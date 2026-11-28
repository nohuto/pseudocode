/*
 * XREFs of sub_180538844 @ 0x180538844
 * Callers:
 *     sub_180538A40 @ 0x180538A40 (sub_180538A40.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

_BOOL8 __fastcall sub_180538844(__int64 a1, ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  ULONG_PTR ulCookie[2]; // [rsp+30h] [rbp-1498h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-1488h] BYREF
  WCHAR v7[264]; // [rsp+250h] [rbp-1278h] BYREF
  WCHAR v8[2088]; // [rsp+460h] [rbp-1068h] BYREF

  v3 = 1;
  if ( (int)sub_180049148(a2, 0x8000u, v8, 0x824u, 0LL) >= 0 && (unsigned int)sub_1800D8C84(v8) - 15 <= 1 )
  {
    LoadStringW(hInstance, 0x105Du, Buffer, 260);
    LoadStringW(hInstance, 0x105Eu, v7, 260);
    ulCookie[0] = 0LL;
    sub_18008B370(ulCookie);
    v3 = ShellMessageBoxWrapW(hInstance, a1, v7, Buffer, 308) == 6;
    if ( ulCookie[0] )
      DeactivateActCtx(0, ulCookie[0]);
  }
  return v3;
}
