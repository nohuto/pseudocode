/*
 * XREFs of sub_1801E60A0 @ 0x1801E60A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E6000 @ 0x1801E6000 (sub_1801E6000.c)
 */

__int64 __fastcall sub_1801E60A0(char *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v6; // edi
  _QWORD v8[5]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h]

  v8[0] = 56LL;
  v9 = 0LL;
  v8[1] = a2;
  v8[2] = a3;
  v8[3] = a4;
  v8[4] = a5;
  v6 = sub_1801E6000(a1, (__int64)v8);
  *a6 = *((_QWORD *)&v9 + 1);
  if ( v6 >= 0 && (unsigned int)SHCORE_192(3LL) )
    return 0;
  return (unsigned int)v6;
}
