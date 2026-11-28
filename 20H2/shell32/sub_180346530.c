/*
 * XREFs of sub_180346530 @ 0x180346530
 * Callers:
 *     sub_1804AB5F0 @ 0x1804AB5F0 (sub_1804AB5F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034087C @ 0x18034087C (sub_18034087C.c)
 */

__int64 __fastcall sub_180346530(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xF0uLL);
  if ( v6 )
    v7 = sub_18034087C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 24))(*(_QWORD *)(v7 + 24), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 24) + 16LL))(*(_QWORD *)(v7 + 24));
  }
  return v5;
}
