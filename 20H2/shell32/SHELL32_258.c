/*
 * XREFs of SHELL32_258 @ 0x18010BE00
 * Callers:
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 SHELL32_258()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-20h] BYREF

  v3[0] = 8;
  v3[1] = 0x8000;
  sub_18010BEBC(v3);
  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  ClassInfoW = GetClassInfoW(0LL, L"SysLink", &WndClass);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
