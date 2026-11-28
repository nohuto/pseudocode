/*
 * XREFs of sub_1801FEC0C @ 0x1801FEC0C
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FEC0C(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = -2147467263;
  v3 = *(_QWORD *)(a1 + 560);
  if ( v3 )
  {
    sub_180011690(&v5, v3);
    if ( *(_QWORD *)(v1 + 520) )
      v1 = *(_QWORD *)(v1 + 520);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, v1);
    sub_1800E2310(&v5);
  }
  return v2;
}
