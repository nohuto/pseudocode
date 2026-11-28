/*
 * XREFs of sub_1800CF88C @ 0x1800CF88C
 * Callers:
 *     sub_1800CF718 @ 0x1800CF718 (sub_1800CF718.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_1800CF88C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    sub_18001DEC0((__int64 *)(a1 + 40));
  }
  return DestroyWindow(*(HWND *)(a1 + 8));
}
