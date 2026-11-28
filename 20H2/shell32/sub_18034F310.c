/*
 * XREFs of sub_18034F310 @ 0x18034F310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

__int64 __fastcall sub_18034F310(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v10; // r10d

  v10 = sub_18034F634(a1 - 8);
  if ( v10 < 0 )
  {
    if ( a6 )
      *a6 = 0LL;
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _QWORD *))(**(_QWORD **)(a1 + 32) + 96LL))(
                           *(_QWORD *)(a1 + 32),
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return (unsigned int)v10;
}
