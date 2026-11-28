/*
 * XREFs of sub_18024431C @ 0x18024431C
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 *     sub_1802440F0 @ 0x1802440F0 (sub_1802440F0.c)
 *     sub_1802442E0 @ 0x1802442E0 (sub_1802442E0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DB88 @ 0x18023DB88 (sub_18023DB88.c)
 */

__int64 __fastcall sub_18024431C(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, _QWORD *a7)
{
  unsigned int v11; // edi
  __int64 v12; // rdx
  LPVOID v13; // rcx
  __int64 v14; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v13 = sub_1801119B0(0xB8uLL);
  if ( v13 )
    v14 = sub_18023DB88((__int64)v13, v12, a1, a2, a3, a4, a5);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v11 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a6, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
