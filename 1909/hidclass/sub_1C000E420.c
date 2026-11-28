/*
 * XREFs of sub_1C000E420 @ 0x1C000E420
 * Callers:
 *     sub_1C000E0A0 @ 0x1C000E0A0 (sub_1C000E0A0.c)
 * Callees:
 *     sub_1C000E540 @ 0x1C000E540 (sub_1C000E540.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C001344C @ 0x1C001344C (sub_1C001344C.c)
 */

__int64 __fastcall sub_1C000E420(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  int v8; // ebx
  int v9; // r9d
  _QWORD v11[2]; // [rsp+30h] [rbp-278h] BYREF
  __int128 v12; // [rsp+40h] [rbp-268h] BYREF
  __int128 v13; // [rsp+50h] [rbp-258h] BYREF
  char v14; // [rsp+60h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *a1;
  v11[0] = 0x2000000LL;
  v11[1] = &v14;
  v8 = sub_1C000E540(v11, L"%wZ (%s)", a2);
  if ( v8 >= 0 )
  {
    v12 = v5;
    v13 = v6;
    v8 = SleepstudyHelper_RegisterComponentEx(qword_1C0025390, &v13, &v12, v11, a5);
    if ( v8 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v9 = 91;
      goto LABEL_7;
    }
  }
  else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v9 = 90;
LABEL_7:
    LOBYTE(v7) = 2;
    sub_1C001344C(qword_1C00253A8, v7, 11, v9, (__int64)&unk_1C001E198, v8);
  }
  return (unsigned int)v8;
}
