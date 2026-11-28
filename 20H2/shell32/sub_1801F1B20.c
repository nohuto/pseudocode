/*
 * XREFs of sub_1801F1B20 @ 0x1801F1B20
 * Callers:
 *     sub_180200764 @ 0x180200764 (sub_180200764.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F1B20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1224);
  v8 = 0LL;
  v11 = 0LL;
  if ( v7 )
  {
    v9 = (**v7)(v7, &unk_1805F5A60, &v11);
    v8 = v11;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, a2, a3, a4);
  if ( v9 == -2147467262 )
    v9 = -2147467263;
  sub_1800E2310(&v11);
  return (unsigned int)v9;
}
