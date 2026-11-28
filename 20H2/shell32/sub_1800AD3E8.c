/*
 * XREFs of sub_1800AD3E8 @ 0x1800AD3E8
 * Callers:
 *     sub_1800AB410 @ 0x1800AB410 (sub_1800AB410.c)
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AD3E8(HWND *a1)
{
  HWND *v1; // rbx
  HWND *v2; // rdi
  unsigned int v3; // esi

  v1 = a1 + 5;
  v2 = a1 + 4;
  v3 = (*((__int64 (__fastcall **)(HWND *, HWND *, HWND *))*a1 + 7))(a1, a1 + 4, a1 + 5);
  if ( *v2 != *v1 && !IsChild(*v2, *v1) )
  {
    *v1 = 0LL;
    *v2 = 0LL;
  }
  return v3;
}
