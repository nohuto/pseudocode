/*
 * XREFs of sub_18042E120 @ 0x18042E120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042E120(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *a2 - 0x4F67C80EF1E91065LL;
  if ( *a2 == 0x4F67C80EF1E91065LL )
    v5 = a2[1] + 0x32F4FA12A396F444LL;
  if ( !v5 )
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 768))(*(_QWORD *)(a1 + 768), a3, a4);
  return v4;
}
