/*
 * XREFs of sub_180457C70 @ 0x180457C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     sub_180230660 @ 0x180230660 (sub_180230660.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_180458894 @ 0x180458894 (sub_180458894.c)
 */

__int64 __fastcall sub_180457C70(__int64 a1, IUnknown *a2, HWND a3, __int64 *a4, unsigned int a5, WCHAR *a6, WCHAR *a7)
{
  unsigned int v8; // ebx
  tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    sub_1801DAC94(a4, a3, &v12);
    return (unsigned int)sub_180230660((__int64)a3, a2, (__int64)a7, *(_QWORD *)&v12);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)sub_18022F95C(a1, a5, a6, a7, (__int64)&off_1805D94D8);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)sub_18022F95C(a1, a5, a6, a7, (__int64)&off_1805D94D8);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (unsigned int)sub_180458894(a1 - 16) == 3 && ((unsigned __int64)a6 & 0x10002) == 0 )
    SHELL32_702(hInstance, 220, 0, (__int64)a7);
  return v8;
}
