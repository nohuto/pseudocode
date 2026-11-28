/*
 * XREFs of sub_18025FA30 @ 0x18025FA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B1C6C @ 0x1803B1C6C (sub_1803B1C6C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025FA30(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, _WORD **); // rdi
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]

  v5 = -2147467259;
  if ( a3 )
  {
    v9 = 0LL;
    sub_18001D3AC(&v9);
    v5 = sub_18001D04C(a3, 0LL, (__int64)&stru_1805F4700, &v9);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v6 = v9;
      v7 = *(__int64 (__fastcall **)(__int64, __int128 *, _WORD **))(*(_QWORD *)v9 + 136LL);
      sub_1800B14A0((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v5 = v7(v6, &xmmword_1805F3A90, &v10);
      if ( v5 >= 0 )
      {
        if ( *v10 == 46 )
          v5 = sub_1803B1C6C(a2, v9);
        else
          v5 = -2147467259;
      }
      sub_1800B14A0((__int64)&v10);
    }
    sub_18001D3AC(&v9);
  }
  return (unsigned int)v5;
}
