/*
 * XREFs of sub_1804E49D0 @ 0x1804E49D0
 * Callers:
 *     sub_1804E4B58 @ 0x1804E4B58 (sub_1804E4B58.c)
 *     sub_1804E4C30 @ 0x1804E4C30 (sub_1804E4C30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E49D0(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v4 = (HWND)SHCORE_188(sub_1800A92E0, a2, a3, 2315255808LL, 0LL, a1);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
  {
    SetPropW(v4, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    dwmapi_139(*(_QWORD *)(a1 + 8), 1073741841LL);
    v5 = *(HWND *)(a1 + 8);
    pvAttribute = 1;
    DwmSetWindowAttribute(v5, 0xCu, &pvAttribute, 4u);
    v4 = *(HWND *)(a1 + 8);
  }
  return v4 == 0LL ? 0x8007000E : 0;
}
