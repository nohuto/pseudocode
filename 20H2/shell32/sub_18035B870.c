/*
 * XREFs of sub_18035B870 @ 0x18035B870
 * Callers:
 *     sub_180133890 @ 0x180133890 (sub_180133890.c)
 *     sub_1801338A0 @ 0x1801338A0 (sub_1801338A0.c)
 *     sub_1801338B0 @ 0x1801338B0 (sub_1801338B0.c)
 *     sub_1801338C0 @ 0x1801338C0 (sub_1801338C0.c)
 *     sub_1801338D0 @ 0x1801338D0 (sub_1801338D0.c)
 *     sub_1801338E0 @ 0x1801338E0 (sub_1801338E0.c)
 *     sub_1801338F0 @ 0x1801338F0 (sub_1801338F0.c)
 *     sub_180133900 @ 0x180133900 (sub_180133900.c)
 *     sub_180133910 @ 0x180133910 (sub_180133910.c)
 *     sub_18035A2D0 @ 0x18035A2D0 (sub_18035A2D0.c)
 *     sub_18035A568 @ 0x18035A568 (sub_18035A568.c)
 *     sub_18035A82C @ 0x18035A82C (sub_18035A82C.c)
 *     sub_18035B7F0 @ 0x18035B7F0 (sub_18035B7F0.c)
 *     sub_18035C250 @ 0x18035C250 (sub_18035C250.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035B870(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 176LL))(a1, 1LL);
  return v1;
}
