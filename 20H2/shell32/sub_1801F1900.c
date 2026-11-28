/*
 * XREFs of sub_1801F1900 @ 0x1801F1900
 * Callers:
 *     sub_1801EE024 @ 0x1801EE024 (sub_1801EE024.c)
 *     sub_1801FF314 @ 0x1801FF314 (sub_1801FF314.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F1900(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 984);
  v6 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    v7 = (**v5)(v5, &unk_1805F75A8, &v9);
    v6 = v9;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, a2, a3);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
