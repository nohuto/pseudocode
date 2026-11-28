/*
 * XREFs of sub_1804C6544 @ 0x1804C6544
 * Callers:
 *     sub_1804C3858 @ 0x1804C3858 (sub_1804C3858.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_18027B370 @ 0x18027B370 (sub_18027B370.c)
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C6544(LPVOID *ppv, __int64 a2, _QWORD *a3)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( !*((_BYTE *)ppv + 47) && !*((_BYTE *)ppv + 42) && !*((_BYTE *)ppv + 43) )
  {
    sub_1801B9FAC((int)retaddr, 117, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h");
    __debugbreak();
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800B14A0((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v7 = sub_1804C5CE4(ppv, 1LL, a2, &v10);
  if ( v7 >= 0 )
    sub_18027B370(&v10);
  v8 = v10;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  *a3 = v8;
  sub_1800B14A0((__int64)&v10);
  return (unsigned int)v7;
}
