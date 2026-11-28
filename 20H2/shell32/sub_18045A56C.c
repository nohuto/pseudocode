/*
 * XREFs of sub_18045A56C @ 0x18045A56C
 * Callers:
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B1204 @ 0x1802B1204 (sub_1802B1204.c)
 *     sub_18045A3F4 @ 0x18045A3F4 (sub_18045A3F4.c)
 *     sub_18045A448 @ 0x18045A448 (sub_18045A448.c)
 *     sub_18045A48C @ 0x18045A48C (sub_18045A48C.c)
 *     sub_18045A4F0 @ 0x18045A4F0 (sub_18045A4F0.c)
 *     sub_18045A538 @ 0x18045A538 (sub_18045A538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045A56C(__int64 a1, int *a2, unsigned int a3)
{
  int PathLastPoint; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx
  DWORD SysColor; // eax
  DWORD v16; // [rsp+48h] [rbp-69h] BYREF
  int v17; // [rsp+4Ch] [rbp-65h] BYREF
  int v18; // [rsp+50h] [rbp-61h]
  int v19; // [rsp+54h] [rbp-5Dh]
  int v20; // [rsp+58h] [rbp-59h]
  char v21[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v22; // [rsp+68h] [rbp-49h]
  float v23[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v24; // [rsp+80h] [rbp-31h] BYREF
  int v25; // [rsp+88h] [rbp-29h]

  v16 = -16777216;
  sub_1802B1204((__int64)v21, &v16);
  if ( a3 > 0x1F4 )
  {
    v16 = -15511443;
    sub_18045A538((__int64)v21, &v16);
    v24 = 0LL;
    v25 = GdipCreatePath(0LL, &v24);
    sub_18045A3F4((__int64)&v24);
    v23[1] = 0.0;
    v23[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v24, v23);
    v7 = v25;
    if ( PathLastPoint )
      v7 = PathLastPoint;
    v25 = v7;
    v8 = a2[1];
    v9 = a2[3] - v8;
    v10 = a2[2] - (int)v23[0];
    v17 = (int)v23[0];
    v18 = v8;
    v19 = v10;
    v20 = v9;
    sub_18045A4F0(a1, (unsigned int *)&v17);
    sub_18045A448(a1, (__int64)v21);
    v11 = a2[1];
    v12 = a2[3] - v11;
    v13 = a2[2] - *a2;
    v17 = *a2;
    v18 = v11;
    v19 = v13;
    v20 = v12;
    sub_18045A4F0(a1, (unsigned int *)&v17);
    GdipDeletePath(v24);
  }
  if ( a3 < 0x3E8 )
  {
    v16 = -5460820;
    sub_18045A538((__int64)v21, &v16);
    sub_18045A448(a1, (__int64)v21);
  }
  v16 = -14245670;
  sub_18045A538((__int64)v21, &v16);
  if ( a3 == 1000 )
  {
    sub_18045A448(a1, (__int64)v21);
  }
  else if ( a3 )
  {
    sub_18045A48C(a1, (__int64)v21);
  }
  SysColor = GetSysColor(5);
  v16 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  sub_18045A538((__int64)v21, &v16);
  sub_18045A448(a1, (__int64)v21);
  return GdipDeleteBrush(v22);
}
