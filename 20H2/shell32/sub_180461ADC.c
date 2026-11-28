/*
 * XREFs of sub_180461ADC @ 0x180461ADC
 * Callers:
 *     sub_1804618B8 @ 0x1804618B8 (sub_1804618B8.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_180485DDC @ 0x180485DDC (sub_180485DDC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180461ADC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v11 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL);
  sub_18001D3AC(&v11);
  v9 = v8(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v11 + 64LL))(
           v11,
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           0);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_180604C58, a5);
  }
  sub_18001D3AC(&v11);
  return (unsigned int)v9;
}
