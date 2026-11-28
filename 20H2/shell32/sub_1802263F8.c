/*
 * XREFs of sub_1802263F8 @ 0x1802263F8
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802263F8(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _BYTE *a3,
        _QWORD *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  __int64 *v11; // [rsp+50h] [rbp-30h] BYREF
  char v12[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v12[0] = 1;
  v11 = &v14;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))(*a1)[9])(
         a1,
         0LL,
         0LL,
         1LL,
         v12,
         0LL,
         1LL,
         &v15,
         &v11);
  v8 = v7;
  if ( v7 == 265926 )
  {
    v8 = 0;
    *a3 = 0;
  }
  else if ( v7 >= 0 )
  {
    v13 = 0LL;
    v9 = **a1;
    sub_18001D3AC(&v13);
    v8 = v9(a1, &unk_1806297C8, &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const IID *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             v14,
             &stru_1805F4710,
             a4);
      if ( v8 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64 *, _QWORD, _QWORD, _QWORD))(*a1)[6])(
      a1,
      v15,
      &v14,
      0LL,
      0LL,
      0LL);
    sub_18001D3AC(&v13);
  }
  return (unsigned int)v8;
}
