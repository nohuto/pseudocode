/*
 * XREFs of SHELL32_825 @ 0x1801EFA70
 * Callers:
 *     sub_180070864 @ 0x180070864 (sub_180070864.c)
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 *     sub_18056B1EC @ 0x18056B1EC (sub_18056B1EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_847 @ 0x1801BFCB0 (SHELL32_847.c)
 */

__int64 __fastcall SHELL32_825(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  LPVOID v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  v9 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &v11);
  if ( v9 >= 0 )
  {
    v9 = SHELL32_847(a1, a2, a3, (int)v11, a4, (__int64)&v12);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *a5 = v12;
  return (unsigned int)v9;
}
