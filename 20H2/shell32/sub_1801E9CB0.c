/*
 * XREFs of sub_1801E9CB0 @ 0x1801E9CB0
 * Callers:
 *     sub_1800862B4 @ 0x1800862B4 (sub_1800862B4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801E9CB0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  if ( !sub_18008630C() )
    return 2147943568LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_1800B14A0((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = v5(a1, 2147844096LL, &v8);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180600E80, 0LL, 1u, &stru_1805FEA30, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v8,
             a2,
             0LL,
             0LL);
      if ( v6 >= 0 )
        v6 = 0;
    }
    sub_18001DEC0((__int64 *)&ppv);
  }
  sub_1800B14A0((__int64)&v8);
  return (unsigned int)v6;
}
