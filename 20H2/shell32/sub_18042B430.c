/*
 * XREFs of sub_18042B430 @ 0x18042B430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804307C0 @ 0x1804307C0 (sub_1804307C0.c)
 *     sub_1804312F0 @ 0x1804312F0 (sub_1804312F0.c)
 *     sub_1804314D8 @ 0x1804314D8 (sub_1804314D8.c)
 */

__int64 __fastcall sub_18042B430(__int64 a1, int a2, unsigned int a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rdi
  int v9; // ebx
  int v10; // r9d
  _BYTE v12[24]; // [rsp+30h] [rbp-48h] BYREF

  v6 = a1 - 24;
  *a6 = 0LL;
  v9 = sub_1804312F0(a1 - 24, a3, v12);
  if ( v9 >= 0 )
  {
    v9 = -2147467259;
    if ( (a4 & 1) != 0 && (sub_1804307C0(v6, v12) & 6) == 6 )
      return (unsigned int)sub_1804314D8(v6, a2, (unsigned int)v12, v10, a5, (__int64)a6);
  }
  return (unsigned int)v9;
}
