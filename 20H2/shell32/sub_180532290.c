/*
 * XREFs of sub_180532290 @ 0x180532290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532290(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  if ( a3 == 26 )
  {
    InvalidateRect(*(HWND *)(a1 - 24), 0LL, 1);
    sub_1800AC704(a1 - 96);
  }
  else if ( a3 == 78 )
  {
    *a6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 96) + 48LL))(a1 - 96, a5);
  }
  return 0LL;
}
