/*
 * XREFs of sub_1802407C0 @ 0x1802407C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802407C0(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // eax

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 48LL))(
         *(_QWORD *)(a1 + 152),
         1LL,
         a2,
         a3);
  if ( v5 < 0 )
    return a2 - a3;
  else
    return (unsigned int)(__int16)v5;
}
