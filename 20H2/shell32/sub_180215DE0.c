/*
 * XREFs of sub_180215DE0 @ 0x180215DE0
 * Callers:
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802136A0 @ 0x1802136A0 (sub_1802136A0.c)
 *     sub_180215528 @ 0x180215528 (sub_180215528.c)
 *     sub_1802160F8 @ 0x1802160F8 (sub_1802160F8.c)
 */

__int64 __fastcall sub_180215DE0(_QWORD *a1)
{
  signed int v2; // edi
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_1802136A0(a1[1]);
  if ( v2 >= 0 )
  {
    v2 = sub_180215528(a1);
    if ( v2 >= 0 )
    {
      v3 = a1[19];
      v4 = a1[27];
      if ( v3 < v4 )
        v4 = a1[19];
      v5 = a1[20] - v3;
      v6 = a1[28];
      a1[26] = v4;
      v7 = a1[29];
      a1[30] = v5;
      a1[28] = v6 + 2 * v7;
      v8 = -1;
      if ( v5 <= 0xFFFFFFFF )
        v8 = v5;
      v11 = v8;
      v2 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v5 <= 0xFFFFFFFF )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 40LL))(*a1, &v11);
        if ( v2 >= 0 )
        {
          v9 = v11;
          a1[19] += v11;
          a1[29] = v9;
          sub_1802160F8(a1);
        }
      }
    }
  }
  return (unsigned int)v2;
}
