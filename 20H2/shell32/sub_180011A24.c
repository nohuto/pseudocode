/*
 * XREFs of sub_180011A24 @ 0x180011A24
 * Callers:
 *     sub_180011990 @ 0x180011990 (sub_180011990.c)
 *     sub_1800A3B40 @ 0x1800A3B40 (sub_1800A3B40.c)
 *     sub_1800A3D54 @ 0x1800A3D54 (sub_1800A3D54.c)
 *     sub_180227340 @ 0x180227340 (sub_180227340.c)
 *     sub_1802273D0 @ 0x1802273D0 (sub_1802273D0.c)
 *     sub_180227430 @ 0x180227430 (sub_180227430.c)
 *     sub_180227470 @ 0x180227470 (sub_180227470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180011A24(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, 0LL, *a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
