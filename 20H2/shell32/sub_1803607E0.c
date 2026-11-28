/*
 * XREFs of sub_1803607E0 @ 0x1803607E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180360720 @ 0x180360720 (sub_180360720.c)
 */

__int64 __fastcall sub_1803607E0(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  sub_180360720(a1);
  return v2;
}
