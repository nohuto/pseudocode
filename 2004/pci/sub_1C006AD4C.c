/*
 * XREFs of sub_1C006AD4C @ 0x1C006AD4C
 * Callers:
 *     sub_1C0069EA0 @ 0x1C0069EA0 (sub_1C0069EA0.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C006B0BC @ 0x1C006B0BC (sub_1C006B0BC.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C006AD4C(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // rdi
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // edx
  int v13; // ebx
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  v15 = 0LL;
  v14 = 0;
  if ( !sub_1C003FBF4(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  v9 = (void *)sub_1C006B0BC(10, v6, v7, (unsigned int)&v14, (__int64)&v15);
  if ( !v9 )
    return 3221225626LL;
  v10 = v14;
  v17 = 0;
  v11 = v15;
  v16 = 0LL;
  *v15 = 0x40000;
  v11[1] = a2;
  v13 = sub_1C006B1D8(a1, v9, v10, &v16, 20);
  if ( v13 >= 0 )
  {
    if ( WORD6(v16) )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(v12) = 3;
        sub_1C0005E5C(*(_QWORD *)(*((_QWORD *)a1 + 8) + 864LL), v12, 4, 28, (__int64)&unk_1C0029B68);
      }
    }
    else
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C0005F00(*(_QWORD *)(*((_QWORD *)a1 + 8) + 864LL), 4u, 4u, 0x1Du, (__int64)&unk_1C0029B68, a2, v17);
      if ( !v17 )
      {
        v13 = -1073741823;
        goto LABEL_12;
      }
      if ( v17 == 1 )
      {
        v13 = 0;
        goto LABEL_12;
      }
      if ( (unsigned int)(v17 - 17) <= 0xE )
      {
        v13 = -1073741267;
        *a3 = v17 - 16;
        goto LABEL_12;
      }
    }
    v13 = -1073741808;
  }
LABEL_12:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v13;
}
