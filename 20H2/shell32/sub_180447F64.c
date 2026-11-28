/*
 * XREFs of sub_180447F64 @ 0x180447F64
 * Callers:
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802963B8 @ 0x1802963B8 (sub_1802963B8.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180447F64(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, const IID *, __int64 *); // rdi
  int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( (**a2)(a2, &stru_1805F4700, &v12) < 0 )
    goto LABEL_5;
  v11 = 0LL;
  v5 = v12;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL);
  sub_18001D3AC(&v11);
  v7 = v6(v5, 4LL, &stru_1805F4710, &v11);
  if ( v7 >= 0 )
  {
    v9 = xmmword_1805F4678;
    v10 = 0;
    v7 = sub_1802963B8(&v11, &v9, a3);
  }
  sub_18001D3AC(&v11);
  if ( v7 < 0 )
LABEL_5:
    v7 = sub_180297F44(a2, a3);
  sub_1800E2310(&v12);
  return (unsigned int)v7;
}
