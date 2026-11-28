/*
 * XREFs of sub_18046A060 @ 0x18046A060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804692E0 @ 0x1804692E0 (sub_1804692E0.c)
 */

__int64 __fastcall sub_18046A060(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1804692E0(*(_QWORD *)(a1 + 40), a2, &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 48) + 40LL))(*(_QWORD *)(v3 + 48), v4);
  return result;
}
