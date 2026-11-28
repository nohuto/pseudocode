/*
 * XREFs of sub_18022FE40 @ 0x18022FE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 */

__int64 __fastcall sub_18022FE40(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  result = sub_1801CC0E8(a2, v4, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v6, a2);
  return result;
}
