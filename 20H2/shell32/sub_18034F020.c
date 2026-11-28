/*
 * XREFs of sub_18034F020 @ 0x18034F020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F670 @ 0x18034F670 (sub_18034F670.c)
 *     sub_18034F868 @ 0x18034F868 (sub_18034F868.c)
 */

__int64 __fastcall sub_18034F020(__int64 a1, _WORD *a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147467259;
  if ( !a2 || !*a2 )
    return (unsigned int)sub_18034F670(a1, a3, 1LL);
  if ( (int)sub_18034F868(a1 - 16) >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(a1 + 40) + 32LL))(
                           *(_QWORD *)(a1 + 40),
                           a2,
                           a3);
  return v6;
}
