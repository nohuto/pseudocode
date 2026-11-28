/*
 * XREFs of sub_180488B20 @ 0x180488B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048B468 @ 0x18048B468 (sub_18048B468.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488B20(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rcx

  v8 = sub_18048BD14(a1 - 24);
  if ( v8 >= 0 )
  {
    v9 = *a4;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 112) + 72LL))(
           *(_QWORD *)(a1 + 112),
           a2,
           a3,
           a4);
    if ( v8 >= 0 )
    {
      if ( (unsigned __int8)sub_18048B468(v10, *(_QWORD *)(a1 + 112), a2, a3) )
        *a4 = *a4 & 0xB7BFFFCD | v9 & 0x40000;
    }
  }
  return (unsigned int)v8;
}
