/*
 * XREFs of sub_18026D128 @ 0x18026D128
 * Callers:
 *     sub_18026D23C @ 0x18026D23C (sub_18026D23C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026D128(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, v14);
  v9 = v14[0] - *a2;
  if ( v14[0] == *a2 )
    v9 = v14[1] - a2[1];
  if ( v9 )
  {
    v13 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 80LL);
    sub_18001D3AC(&v13);
    v8 = v10(a3, &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v13 + 64LL))(
             v13,
             a1,
             a2,
             0LL,
             0LL,
             0LL,
             0);
      if ( v8 >= 0 )
      {
        v11 = v13;
        v13 = 0LL;
        *a4 = v11;
      }
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    *a4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return (unsigned int)v8;
}
