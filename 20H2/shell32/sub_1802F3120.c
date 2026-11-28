/*
 * XREFs of sub_1802F3120 @ 0x1802F3120
 * Callers:
 *     sub_1802F1130 @ 0x1802F1130 (sub_1802F1130.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F09A4 @ 0x1802F09A4 (sub_1802F09A4.c)
 */

__int64 __fastcall sub_1802F3120(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_1802F09A4(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 368) + 24LL))(*(_QWORD *)(a1 + 368), a2);
  return result;
}
