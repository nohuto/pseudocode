/*
 * XREFs of sub_1801E79E0 @ 0x1801E79E0
 * Callers:
 *     sub_180126A80 @ 0x180126A80 (sub_180126A80.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_180264D40 @ 0x180264D40 (sub_180264D40.c)
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 *     sub_1804BFA70 @ 0x1804BFA70 (sub_1804BFA70.c)
 *     sub_1804BFBC0 @ 0x1804BFBC0 (sub_1804BFBC0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E79E0(IUnknown *punk, int a2, int a3, __int64 a4)
{
  void (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  char v9[4]; // [rsp+30h] [rbp-48h]
  char v10[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  v11 = 0LL;
  *(_DWORD *)v10 = 0;
  if ( a4 && (int)sub_1801EAE10(a4, v10) >= 0 && *(_DWORD *)v10 )
  {
    v7 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL);
    sub_18001DEC0(&v11);
    v7(a4, 0LL, &v11);
  }
  *(_DWORD *)v9 = *(_DWORD *)v10;
  sub_1800D26C0(a2, 0, a3, 2, v11, punk, *(_DWORD *)v9);
  return sub_18001DEC0(&v11);
}
