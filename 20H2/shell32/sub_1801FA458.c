/*
 * XREFs of sub_1801FA458 @ 0x1801FA458
 * Callers:
 *     sub_1801F1BDC @ 0x1801F1BDC (sub_1801F1BDC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8628 @ 0x1801E8628 (sub_1801E8628.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801FA458(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0LL;
  sub_18001DEC0(&v9);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_1805F5500, &v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v11) >= 0
    && v11 )
  {
    v10 = 0LL;
    v6 = v9;
    v7 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v9 + 64LL);
    sub_18001DEC0((__int64 *)&v10);
    if ( v7(v6, 0LL, &v10) >= 0 )
      sub_1801E8628(a1, v10, a3);
    sub_18001DEC0((__int64 *)&v10);
  }
  return sub_18001DEC0(&v9);
}
