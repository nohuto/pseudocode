/*
 * XREFs of sub_18052ACF0 @ 0x18052ACF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052ACF0(__int64 a1, BSTR *a2)
{
  BSTR v4; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  GetMenuStringW(*(HMENU *)(*(_QWORD *)(a1 + 72) + 88LL), *(_DWORD *)(a1 + 80), String, 260, 0);
  v4 = SysAllocString(String);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
