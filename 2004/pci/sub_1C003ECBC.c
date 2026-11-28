/*
 * XREFs of sub_1C003ECBC @ 0x1C003ECBC
 * Callers:
 *     sub_1C003FD28 @ 0x1C003FD28 (sub_1C003FD28.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C003ECBC(_DEVICE_OBJECT *a1)
{
  int v2; // edx
  int v3; // ebx
  __int64 v4; // rcx

  v3 = sub_1C0041580(a1);
  if ( v3 >= 0 )
  {
    v3 = -1073741637;
  }
  else if ( v3 == -1073741808 )
  {
    return (unsigned int)v3;
  }
  v4 = *((_QWORD *)a1 + 8);
  if ( v4 && *(_DWORD *)v4 == 1114202960 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v2) = 3;
      sub_1C0005CB8(*(_QWORD *)(v4 + 864), v2, 4, 16, (__int64)&unk_1C0029B68, v3);
    }
  }
  else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    sub_1C000447C(
      *(_QWORD *)(*(_QWORD *)(v4 + 144) + 864LL),
      3u,
      4u,
      0x11u,
      (__int64)&unk_1C0029B68,
      *(_DWORD *)(v4 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v4 + 32) >> 5,
      v3);
  }
  return (unsigned int)v3;
}
