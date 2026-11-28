/*
 * XREFs of sub_18026111C @ 0x18026111C
 * Callers:
 *     sub_1800CAEF4 @ 0x1800CAEF4 (sub_1800CAEF4.c)
 *     sub_180264920 @ 0x180264920 (sub_180264920.c)
 *     sub_180264BC0 @ 0x180264BC0 (sub_180264BC0.c)
 *     sub_180265010 @ 0x180265010 (sub_180265010.c)
 *     sub_1802650B0 @ 0x1802650B0 (sub_1802650B0.c)
 *     sub_1802CBBB0 @ 0x1802CBBB0 (sub_1802CBBB0.c)
 *     sub_180323940 @ 0x180323940 (sub_180323940.c)
 *     sub_1803380A0 @ 0x1803380A0 (sub_1803380A0.c)
 *     sub_180457330 @ 0x180457330 (sub_180457330.c)
 *     sub_180457350 @ 0x180457350 (sub_180457350.c)
 *     sub_180457370 @ 0x180457370 (sub_180457370.c)
 *     sub_180457390 @ 0x180457390 (sub_180457390.c)
 *     sub_1804573B0 @ 0x1804573B0 (sub_1804573B0.c)
 *     sub_1804573D0 @ 0x1804573D0 (sub_1804573D0.c)
 *     sub_1804573F0 @ 0x1804573F0 (sub_1804573F0.c)
 *     sub_1804C54A0 @ 0x1804C54A0 (sub_1804C54A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026111C(IUnknown *punk, __int64 a2, char a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rbx
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v12 = 0LL;
  sub_18001D3AC(&v12);
  v8 = sub_180260BCC(punk, a2, a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = v12;
    sub_1800C09A0(punk, &phwnd);
    v8 = SHInvokeCommandOnContextMenu(phwnd, punk, v9, 0x4000000LL, a4);
  }
  sub_18001D3AC(&v12);
  return (unsigned int)v8;
}
