/*
 * XREFs of sub_18044CDE0 @ 0x18044CDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180229968 @ 0x180229968 (sub_180229968.c)
 */

__int64 __fastcall sub_18044CDE0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) || (int)sub_180229968((_QWORD *)(a1 + 32)) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, a3);
  else
    return 2147942414LL;
}
