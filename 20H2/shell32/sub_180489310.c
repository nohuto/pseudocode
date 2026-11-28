/*
 * XREFs of sub_180489310 @ 0x180489310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 */

__int64 __fastcall sub_180489310(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  *a2 = xmmword_180610760;
  result = sub_18048BA68();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**(_QWORD **)(a1 + 64) + 104LL))(*(_QWORD *)(a1 + 64), a2);
  return result;
}
