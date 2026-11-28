/*
 * XREFs of sub_18022EEA0 @ 0x18022EEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     sub_180230660 @ 0x180230660 (sub_180230660.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 */

__int64 __fastcall sub_18022EEA0(__int64 a1, __int64 a2, HWND a3, __int64 *a4, unsigned int a5, __int64 a6, __int64 a7)
{
  unsigned int v8; // ebx
  unsigned __int16 *v10; // rdx
  tagPOINT v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    sub_1801DAC94(a4, a3, &v13);
    return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180230660)(a3, a2, a7, v13);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)sub_18022F95C(a1, a5, a6, a7, &off_1805D3980);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)sub_18022F95C(a1, a5, a6, a7, &off_1805D3980);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (a6 & 0x10002) == 0 )
  {
    v10 = *(unsigned __int16 **)(a1 + 16);
    if ( !v10 || (unsigned int)sub_1800A9940(0LL, v10, (__int64)a3, 64) )
      SHELL32_702(hInstance);
  }
  return v8;
}
