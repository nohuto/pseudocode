/*
 * XREFs of sub_18050D250 @ 0x18050D250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18050D250(__int64 a1, HWND *a2)
{
  HWND v3; // rax

  v3 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 232LL))(a1 - 8);
  *a2 = v3;
  return !IsWindow(v3);
}
