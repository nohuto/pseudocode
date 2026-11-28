/*
 * XREFs of sub_1802B7A80 @ 0x1802B7A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B6BA0 @ 0x1802B6BA0 (sub_1802B6BA0.c)
 *     sub_1802B6E14 @ 0x1802B6E14 (sub_1802B6E14.c)
 *     sub_1802B6F98 @ 0x1802B6F98 (sub_1802B6F98.c)
 *     sub_1802B7134 @ 0x1802B7134 (sub_1802B7134.c)
 */

__int64 (__fastcall *__fastcall sub_1802B7A80(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *lpMem))(__int64, _QWORD, __int64, __int64)
{
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = a3;
  v7 = a3;
  v8 = a2;
  switch ( (_DWORD)a2 )
  {
    case 8:
      sub_1802B6E14((__int64)lpMem);
      break;
    case 0x82:
      sub_1800A41B8((__int64)a1, (__int64)sub_1802B7A80, a5);
      if ( lpMem )
        sub_1802B6BA0(lpMem);
      break;
    case 0x102:
      if ( !(unsigned int)sub_1802B6F98((__int64)lpMem, a2, &v11, a4) )
        return 0LL;
      v7 = v11;
      break;
    case 0x113:
      if ( a3 == 472 )
      {
        sub_1802B6E14((__int64)lpMem);
        return 0LL;
      }
      break;
    case 0x302:
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_1802B7134((__int64)lpMem, a1, a3, a4);
    default:
      return sub_1800C5678((__int64)a1, v8, v7, a4);
  }
  return sub_1800C5678((__int64)a1, v8, v7, a4);
}
