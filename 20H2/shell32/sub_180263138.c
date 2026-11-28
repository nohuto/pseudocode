/*
 * XREFs of sub_180263138 @ 0x180263138
 * Callers:
 *     sub_18025E320 @ 0x18025E320 (sub_18025E320.c)
 *     sub_18025F8D0 @ 0x18025F8D0 (sub_18025F8D0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180263138(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v5 = sub_1801EAE10(a2, (__int64)&v7);
    if ( v5 >= 0 )
    {
      if ( v7 )
      {
        v8 = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v8);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &unk_1805F4668,
                 &stru_1805F47A8,
                 a3);
        sub_180005630(&v8);
      }
    }
  }
  return (unsigned int)v5;
}
