/*
 * XREFs of sub_180005658 @ 0x180005658
 * Callers:
 *     sub_180005530 @ 0x180005530 (sub_180005530.c)
 *     sub_1800055C0 @ 0x1800055C0 (sub_1800055C0.c)
 *     sub_18025E490 @ 0x18025E490 (sub_18025E490.c)
 *     sub_180263960 @ 0x180263960 (sub_180263960.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180005658(__int64 a1, __int64 *a2)
{
  int v3; // ebx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v7);
    if ( v3 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, 1073807360LL, v8);
      v3 = v5;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = v7;
          v7 = 0LL;
          *a2 = v6;
          v3 = 0;
        }
      }
      else
      {
        v3 = sub_1800074C8(v7, &stru_1805F46A0, a2);
      }
    }
    sub_180005630(&v7);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
