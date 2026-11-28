/*
 * XREFs of sub_18028D3C8 @ 0x18028D3C8
 * Callers:
 *     sub_18028D280 @ 0x18028D280 (sub_18028D280.c)
 *     sub_18028D6B0 @ 0x18028D6B0 (sub_18028D6B0.c)
 *     sub_18028D7A0 @ 0x18028D7A0 (sub_18028D7A0.c)
 *     sub_18028E3FC @ 0x18028E3FC (sub_18028E3FC.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 *     sub_18030B0CC @ 0x18030B0CC (sub_18030B0CC.c)
 *     sub_18031245C @ 0x18031245C (sub_18031245C.c)
 *     sub_180314CA8 @ 0x180314CA8 (sub_180314CA8.c)
 *     sub_180314F18 @ 0x180314F18 (sub_180314F18.c)
 *     sub_18041F720 @ 0x18041F720 (sub_18041F720.c)
 *     sub_180469310 @ 0x180469310 (sub_180469310.c)
 *     sub_18046DDB4 @ 0x18046DDB4 (sub_18046DDB4.c)
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 *     sub_18046F3EC @ 0x18046F3EC (sub_18046F3EC.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 *     sub_1804A91D0 @ 0x1804A91D0 (sub_1804A91D0.c)
 *     sub_1804CD878 @ 0x1804CD878 (sub_1804CD878.c)
 *     sub_1804CDA50 @ 0x1804CDA50 (sub_1804CDA50.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_18028D3C8(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
