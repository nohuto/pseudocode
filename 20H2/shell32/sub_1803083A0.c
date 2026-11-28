/*
 * XREFs of sub_1803083A0 @ 0x1803083A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803083A0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *a2 - 0x44C35FE86DBE2D52LL;
  if ( *a2 == 0x44C35FE86DBE2D52LL )
    v5 = a2[1] + 0x5902AAE85453B350LL;
  if ( !v5 )
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 56))(*(_QWORD *)(a1 + 56), a3, a4);
  return v4;
}
