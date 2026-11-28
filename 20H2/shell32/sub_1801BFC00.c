/*
 * XREFs of sub_1801BFC00 @ 0x1801BFC00
 * Callers:
 *     sub_1801BDBF8 @ 0x1801BDBF8 (sub_1801BDBF8.c)
 *     sub_1801BE2D0 @ 0x1801BE2D0 (sub_1801BE2D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801BFC00(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD *)(*a1 + 8 * i);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_180062B8C((__int64)a1);
}
