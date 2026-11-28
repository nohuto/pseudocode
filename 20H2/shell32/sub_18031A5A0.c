/*
 * XREFs of sub_18031A5A0 @ 0x18031A5A0
 * Callers:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 * Callees:
 *     sub_180020200 @ 0x180020200 (sub_180020200.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031A5A0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_180020200(a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
