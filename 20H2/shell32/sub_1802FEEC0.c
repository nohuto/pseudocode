/*
 * XREFs of sub_1802FEEC0 @ 0x1802FEEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FEEC0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 0;
  if ( (*(unsigned int (**)(void))(a1 + 64))() )
    *a4 |= 8u;
  return 0LL;
}
