/*
 * XREFs of sub_18034EC80 @ 0x18034EC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F5E0 @ 0x18034F5E0 (sub_18034F5E0.c)
 */

__int64 __fastcall sub_18034EC80(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_18034F5E0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 40) + 112LL))(*(_QWORD *)(a1 + 40), a2);
  return result;
}
