/*
 * XREFs of sub_18050DA90 @ 0x18050DA90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050DA90(__int64 a1, void **a2)
{
  unsigned int v3; // ebx
  HWND v4; // rsi

  *a2 = 0LL;
  v3 = 1;
  v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
  if ( IsWindow(v4) )
    return (unsigned int)AccessibleObjectFromWindow(v4, 0, &stru_1805F6200, a2);
  return v3;
}
