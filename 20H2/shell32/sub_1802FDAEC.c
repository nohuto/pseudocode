/*
 * XREFs of sub_1802FDAEC @ 0x1802FDAEC
 * Callers:
 *     sub_1802FE950 @ 0x1802FE950 (sub_1802FE950.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FE0C4 @ 0x1802FE0C4 (sub_1802FE0C4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FDAEC(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x68uLL);
  if ( v5 )
    v6 = sub_1802FE0C4(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v6)(v6, &stru_1805F3F88, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
