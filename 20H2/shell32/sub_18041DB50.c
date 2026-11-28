/*
 * XREFs of sub_18041DB50 @ 0x18041DB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041DB50(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = 0x47CE090559E7E942LL - *a2;
  if ( *a2 == 0x47CE090559E7E942LL )
    v5 = 0x7067C278D3B07EB1LL - a2[1];
  if ( !v5 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)(a1 - 240) + 200LL))(
             a1 - 240,
             a3,
             a4);
  return v4;
}
