/*
 * XREFs of sub_180466D50 @ 0x180466D50
 * Callers:
 *     sub_180466878 @ 0x180466878 (sub_180466878.c)
 *     sub_18046C7E8 @ 0x18046C7E8 (sub_18046C7E8.c)
 *     sub_18046CAA0 @ 0x18046CAA0 (sub_18046CAA0.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180466D50(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA350) )
      return a1;
  }
  return v1;
}
