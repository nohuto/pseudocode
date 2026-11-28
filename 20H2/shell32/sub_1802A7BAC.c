/*
 * XREFs of sub_1802A7BAC @ 0x1802A7BAC
 * Callers:
 *     sub_1802A8260 @ 0x1802A8260 (sub_1802A8260.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7E58 @ 0x1802A7E58 (sub_1802A7E58.c)
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A7BAC(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  LPVOID v8; // rax
  int v9; // edi
  __int64 v10; // rbx

  *a1 = 0LL;
  v8 = sub_1801119B0(0x50uLL);
  if ( v8 )
  {
    v10 = sub_1802A7E58(v8);
    v9 = sub_1802A9154(v10, *a2, *a3, *a4, 0LL);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1806055A8, a1);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
