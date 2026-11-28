/*
 * XREFs of sub_18034F0A0 @ 0x18034F0A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F670 @ 0x18034F670 (sub_18034F670.c)
 *     sub_18034F868 @ 0x18034F868 (sub_18034F868.c)
 */

__int64 __fastcall sub_18034F0A0(__int64 a1, _WORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx

  v6 = -2147467259;
  if ( a2 && *a2 )
  {
    if ( (int)sub_18034F868(a1 - 16) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _WORD *, _DWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                             *(_QWORD *)(a1 + 40),
                             a2,
                             a3);
  }
  else
  {
    if ( !a3 || *a3 != -4370 )
      return (unsigned int)sub_18034F670(a1, a3, 0LL);
    return (unsigned int)-2147483638;
  }
  return v6;
}
