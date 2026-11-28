/*
 * XREFs of sub_180543850 @ 0x180543850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180543850(__int64 a1)
{
  HWND v2; // rcx

  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 0LL);
  v2 = *(HWND *)(a1 + 48);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return 0LL;
}
