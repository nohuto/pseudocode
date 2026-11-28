/*
 * XREFs of sub_1804FEE44 @ 0x1804FEE44
 * Callers:
 *     sub_1804FECD4 @ 0x1804FECD4 (sub_1804FECD4.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180443184 @ 0x180443184 (sub_180443184.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FEE44(int a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, const IID *, __int64 *); // rbx
  int v7; // ebx
  __int128 *v8; // rax
  _WORD v10[12]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 176LL);
  sub_180026244(&v11);
  v7 = v6(a3, &stru_1805F4710, &v11);
  if ( v7 >= 0 )
  {
    v10[0] = 11;
    v10[4] = -1;
    v8 = sub_180443184(a1, a2);
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, _WORD *))(*(_QWORD *)v11 + 48LL))(v11, v8, v10);
  }
  sub_180026244(&v11);
  return (unsigned int)v7;
}
