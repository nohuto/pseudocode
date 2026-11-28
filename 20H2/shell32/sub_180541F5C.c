/*
 * XREFs of sub_180541F5C @ 0x180541F5C
 * Callers:
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_180551530 @ 0x180551530 (sub_180551530.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 */

__int64 __fastcall sub_180541F5C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 280) )
  {
    sub_18054213C(a1);
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
    if ( (*(_BYTE *)(a1 + 368) & 2) != 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  }
  return result;
}
