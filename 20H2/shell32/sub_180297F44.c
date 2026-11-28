/*
 * XREFs of sub_180297F44 @ 0x180297F44
 * Callers:
 *     sub_180296A20 @ 0x180296A20 (sub_180296A20.c)
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 *     sub_180447F64 @ 0x180447F64 (sub_180447F64.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 *     sub_1804489F4 @ 0x1804489F4 (sub_1804489F4.c)
 *     sub_18047FED0 @ 0x18047FED0 (sub_18047FED0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802963B8 @ 0x1802963B8 (sub_1802963B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180297F44(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  __int64 (__fastcall *v3)(__int64, __int128 *, __int64); // rbx
  int v4; // ebx
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  if ( (**a1)(a1, &stru_1805F4700, &v8) < 0 )
    goto LABEL_5;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v8 + 80LL);
  sub_18001D3AC(&v9);
  v4 = v3(v8, &xmmword_1805F4678, 1LL);
  if ( v4 >= 0 )
  {
    v6 = xmmword_1805F4678;
    v7 = 0;
    v4 = sub_1802963B8(&v9, &v6, a2);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_18001D3AC(&v9);
  if ( v4 < 0 )
  {
LABEL_5:
    v4 = 1;
    memset(a2 + 1, 0, 0x24CuLL);
    *a2 = 128;
  }
  return (unsigned int)v4;
}
