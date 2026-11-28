/*
 * XREFs of sub_1805259F0 @ 0x1805259F0
 * Callers:
 *     sub_180525600 @ 0x180525600 (sub_180525600.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805254D0 @ 0x1805254D0 (sub_1805254D0.c)
 *     sub_180525800 @ 0x180525800 (sub_180525800.c)
 *     sub_18052594C @ 0x18052594C (sub_18052594C.c)
 */

HMODULE sub_1805259F0(HMODULE a1, __int64 a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char v6; // al
  HMODULE v7; // rax
  WCHAR v8[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)sub_180094650(v8, 260LL, a2, (__int64)va) >= 0 )
  {
    v5 = sub_1805254D0() & 0x26;
    v6 = sub_1805254D0();
    v7 = sub_180525800(v8, v6 & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)sub_18052594C(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
