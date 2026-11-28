/*
 * XREFs of sub_1803594D0 @ 0x1803594D0
 * Callers:
 *     sub_1800BCF00 @ 0x1800BCF00 (sub_1800BCF00.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180358034 @ 0x180358034 (sub_180358034.c)
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803594D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND hWnd[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806216E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  hWnd[0] = 0LL;
  v3 = sub_180358034((__int64 *)hWnd);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 278;
LABEL_7:
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\reminder.cpp", v3);
    goto LABEL_11;
  }
  v3 = sub_1803595BC(hWnd[0]);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 281;
    goto LABEL_7;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180620FC0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = 0;
LABEL_11:
  if ( hWnd[0] )
    DestroyWindow(hWnd[0]);
  return v4;
}
