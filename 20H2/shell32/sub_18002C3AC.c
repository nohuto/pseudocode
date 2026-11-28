/*
 * XREFs of sub_18002C3AC @ 0x18002C3AC
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     sub_18001B488 @ 0x18001B488 (sub_18001B488.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002C3AC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v9; // ebx
  __int64 v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  WCHAR Buffer[12]; // [rsp+40h] [rbp-58h] BYREF

  *a5 = 0LL;
  v13 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805FE470, &v13);
  if ( v9 >= 0 && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 192LL))(v13, a3, a5) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(a2, a3, 0LL, &pv);
    if ( v9 < 0 )
      goto LABEL_12;
    if ( (int)sub_18001B488(*(_QWORD *)(a1 + 344)) > 0 )
    {
      LoadStringW(hInstance, 0x1076u, Buffer, 10);
      v11 = -1LL;
      do
        ++v11;
      while ( Buffer[v11] );
      v9 = sub_18010CFD4(a4, Buffer);
    }
    if ( v9 >= 0 )
      v9 = sub_180107660(a4, pv);
    CoTaskMemFree(pv);
    if ( v9 < 0 )
    {
LABEL_12:
      CoTaskMemFree(*a5);
      *a5 = 0LL;
    }
  }
  sub_1800E2310(&v13);
  return (unsigned int)v9;
}
