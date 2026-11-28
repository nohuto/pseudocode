/*
 * XREFs of sub_1C006AF18 @ 0x1C006AF18
 * Callers:
 *     sub_1C006A180 @ 0x1C006A180 (sub_1C006A180.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C006B0BC @ 0x1C006B0BC (sub_1C006B0BC.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C006AF18(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  void *v7; // r14
  __int64 v8; // r8
  _DWORD *v9; // rax
  int v10; // edx
  signed int v11; // ebx
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  v13 = 0LL;
  v12 = 0;
  if ( !sub_1C003FBF4(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = (void *)sub_1C006B0BC(11, v4, v5, (unsigned int)&v12, (__int64)&v13);
  if ( !v7 )
    return 3221225626LL;
  v8 = v12;
  v15 = 0;
  v9 = v13;
  v14 = 0LL;
  *v13 = 0x40000;
  v9[1] = a2;
  v11 = sub_1C006B1D8(a1, v7, v8, &v14, 20);
  if ( v11 >= 0 )
  {
    if ( WORD6(v14) )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(v10) = 3;
        sub_1C0005E5C(*(_QWORD *)(*((_QWORD *)a1 + 8) + 864LL), v10, 4, 30, (__int64)&unk_1C0029B68);
      }
      v11 = -1073741808;
    }
    else
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C0005F00(*(_QWORD *)(*((_QWORD *)a1 + 8) + 864LL), 4u, 4u, 0x1Fu, (__int64)&unk_1C0029B68, a2, v15);
      v11 = a2 != v15 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v7, 0x42696350u);
  return (unsigned int)v11;
}
