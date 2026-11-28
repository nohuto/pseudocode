/*
 * XREFs of sub_180006F58 @ 0x180006F58
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 * Callees:
 *     sub_180007170 @ 0x180007170 (sub_180007170.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180006F58(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a5 = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x48uLL);
  if ( v9 )
    v10 = sub_180007170(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10)(v10, &unk_1805F3AB8, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
