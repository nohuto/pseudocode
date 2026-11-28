/*
 * XREFs of sub_18025B490 @ 0x18025B490
 * Callers:
 *     sub_180264400 @ 0x180264400 (sub_180264400.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025B68C @ 0x18025B68C (sub_18025B68C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025B490(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  LPVOID v6; // rax
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rbx

  *a1 = 0LL;
  v6 = sub_1801119B0(0x48uLL);
  if ( v6 )
  {
    v8 = sub_18025B68C(v6);
    v9 = *a2;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, *a3);
    v7 = sub_180064BA0(v8 + 48, v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805FEEE0, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
