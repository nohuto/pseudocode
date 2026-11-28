/*
 * XREFs of sub_1800B453C @ 0x1800B453C
 * Callers:
 *     sub_1800767F4 @ 0x1800767F4 (sub_1800767F4.c)
 *     sub_1800B4370 @ 0x1800B4370 (sub_1800B4370.c)
 *     sub_1800B4490 @ 0x1800B4490 (sub_1800B4490.c)
 *     sub_1800B44C0 @ 0x1800B44C0 (sub_1800B44C0.c)
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 *     sub_1801FF6FC @ 0x1801FF6FC (sub_1801FF6FC.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B453C(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  v4 = -2147467263;
  v5 = *(_QWORD *)(a1 + 560);
  if ( v5 )
  {
    sub_180011690(&v7, v5);
    if ( *(_QWORD *)(v3 + 520) )
      v3 = *(_QWORD *)(v3 + 520);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v3, a2);
    sub_1800E2310(&v7);
  }
  return v4;
}
