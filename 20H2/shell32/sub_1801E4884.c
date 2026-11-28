/*
 * XREFs of sub_1801E4884 @ 0x1801E4884
 * Callers:
 *     sub_1801E22D8 @ 0x1801E22D8 (sub_1801E22D8.c)
 *     sub_1804340F8 @ 0x1804340F8 (sub_1804340F8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E4884(__int64 a1, int a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  void (__fastcall *v8)(__int64, _QWORD, __int64 *); // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF

  v14 = 0LL;
  v13 = 0;
  if ( a4 && (int)sub_1801EAE10(a4, &v13) >= 0 && v13 )
  {
    v8 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL);
    sub_18001DEC0(&v14);
    v8(a4, 0LL, &v14);
  }
  v9 = v14;
  if ( sub_180083210(a1) )
  {
    sub_180083234(v10, (void (*)(void))sub_18010E4E0);
    sub_1801E40D0(v11, a2, a3, v9, a5);
  }
  return sub_18001DEC0(&v14);
}
