/*
 * XREFs of sub_1803A4F80 @ 0x1803A4F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1803A4F80(_QWORD *a1)
{
  __int64 v1; // rcx

  v1 = a1[15];
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
}
