/*
 * XREFs of sub_18026E5A4 @ 0x18026E5A4
 * Callers:
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 *     sub_180404F48 @ 0x180404F48 (sub_180404F48.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026E5A4(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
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
    if ( pvar.vt == 64 )
      *a3 = pvar.hVal;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
