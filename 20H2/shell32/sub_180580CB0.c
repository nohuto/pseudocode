/*
 * XREFs of sub_180580CB0 @ 0x180580CB0
 * Callers:
 *     sub_18000D2F4 @ 0x18000D2F4 (sub_18000D2F4.c)
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 *     sub_180582BD0 @ 0x180582BD0 (sub_180582BD0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18012D52C @ 0x18012D52C (sub_18012D52C.c)
 *     sub_18057AAE0 @ 0x18057AAE0 (sub_18057AAE0.c)
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 *     sub_18057E2F8 @ 0x18057E2F8 (sub_18057E2F8.c)
 *     sub_180582104 @ 0x180582104 (sub_180582104.c)
 */

__int64 __fastcall sub_180580CB0(__int64 a1, __int64 a2, char a3)
{
  int v4; // r15d
  __int64 v5; // r8
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rsi
  unsigned int v11; // r8d
  bool v12; // cf
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+180h] [rbp+80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = a2;
  v5 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  sub_180582104(a1, a2, v5);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
  sub_18057AAE0((__int64)v18);
  v18[0] = off_1805AC168;
  if ( v4 )
  {
    v8 = *(_DWORD *)a1;
    v9 = *(_DWORD *)(a1 + 196);
    v10 = *(_QWORD *)(a1 + 32);
    sub_18057AAE0((__int64)v17);
    v17[0] = off_1805AC168;
    sub_18057B910((__int64)v17, v10, v9, v4, v8);
    sub_18057E2F8((__int64)v18, (__int64)v17);
    sub_18057AC08((__int64)v17);
  }
  v11 = *(_DWORD *)(a1 + 256);
  v12 = *(_QWORD *)(a1 + 248) != 0LL;
  *(_QWORD *)&v16 = a1;
  DWORD2(v16) = v4;
  v13 = sub_18012D52C(v7, 3 - (unsigned int)v12, v11, &v16);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( *(_DWORD *)v18[6] == 1 )
      sub_18057BA88((__int64)v18);
    v14 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 522, (int)"shell\\shell32\\banners\\datamodel.cpp", v13);
  }
  sub_18057AC08((__int64)v18);
  return v14;
}
