/*
 * XREFs of sub_1800C3344 @ 0x1800C3344
 * Callers:
 *     sub_18007D300 @ 0x18007D300 (sub_18007D300.c)
 *     sub_180225D74 @ 0x180225D74 (sub_180225D74.c)
 *     sub_180257B40 @ 0x180257B40 (sub_180257B40.c)
 *     sub_1802823C0 @ 0x1802823C0 (sub_1802823C0.c)
 *     sub_1802AE070 @ 0x1802AE070 (sub_1802AE070.c)
 *     sub_180344030 @ 0x180344030 (sub_180344030.c)
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C3344(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  a3->QuadPart = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 )
  {
    a3->QuadPart = 0LL;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    {
      *a3 = pvar.hVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      v4 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
