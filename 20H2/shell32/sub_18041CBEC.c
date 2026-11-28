/*
 * XREFs of sub_18041CBEC @ 0x18041CBEC
 * Callers:
 *     sub_1804131D0 @ 0x1804131D0 (sub_1804131D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051C06C @ 0x18051C06C (sub_18051C06C.c)
 */

__int64 __fastcall sub_18041CBEC(__int64 a1, MSG *a2)
{
  unsigned int v4; // ebx
  HACCEL AcceleratorsW; // rax
  HWND Focus; // rax
  WCHAR ClassName[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = 1;
  if ( *(_QWORD *)(a1 + 472)
    || (AcceleratorsW = LoadAcceleratorsW(hInstance, (LPCWSTR)5), (*(_QWORD *)(a1 + 472) = AcceleratorsW) != 0LL) )
  {
    Focus = GetFocus();
    if ( !GetClassNameW(Focus, ClassName, 260) || StrCmpCW(ClassName, L"Edit") )
    {
      if ( TranslateAcceleratorW(*(HWND *)(a1 + 400), *(HACCEL *)(a1 + 472), a2) )
        return 0;
    }
    else
    {
      return (unsigned int)sub_18051C06C(a2);
    }
  }
  return v4;
}
