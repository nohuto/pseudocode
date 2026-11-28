/*
 * XREFs of sub_180310764 @ 0x180310764
 * Callers:
 *     sub_180319B68 @ 0x180319B68 (sub_180319B68.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030CA58 @ 0x18030CA58 (sub_18030CA58.c)
 *     sub_1803153A0 @ 0x1803153A0 (sub_1803153A0.c)
 *     sub_1803158B8 @ 0x1803158B8 (sub_1803158B8.c)
 *     sub_1803160AC @ 0x1803160AC (sub_1803160AC.c)
 *     sub_180316260 @ 0x180316260 (sub_180316260.c)
 *     sub_18031635C @ 0x18031635C (sub_18031635C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180310764(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_1803158B8(a1, a3);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v9) >= 0 && !v9 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v8) >= 0 )
      {
        v5 = sub_180316260(a1, v8);
        if ( v5 >= 0 )
        {
          v5 = sub_18031635C(a1, v8);
          if ( v5 >= 0 )
            v5 = sub_1803160AC(a1, v8);
        }
      }
      sub_180005630(&v8);
    }
    if ( v5 >= 0 )
    {
      v5 = sub_18030CA58(a1, a3);
      if ( v5 >= 0 )
        return (unsigned int)sub_1803153A0(a1, v6, a3);
    }
  }
  return (unsigned int)v5;
}
