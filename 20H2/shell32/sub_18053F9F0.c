/*
 * XREFs of sub_18053F9F0 @ 0x18053F9F0
 * Callers:
 *     sub_18054DB50 @ 0x18054DB50 (sub_18054DB50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051A560 @ 0x18051A560 (sub_18051A560.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 */

__int64 __fastcall sub_18053F9F0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 368) |= 0x100400u;
  sub_18054213C(a1);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
  if ( a3 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 0x40000) != 0 )
      return sub_18051A560(a1 + 184, *(HWND *)(a1 + 240));
  }
  return result;
}
