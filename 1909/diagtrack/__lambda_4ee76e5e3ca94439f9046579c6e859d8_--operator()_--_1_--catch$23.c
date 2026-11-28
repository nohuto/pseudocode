/*
 * XREFs of __lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator()_::_1_::catch$23 @ 0x180132649
 * Callers:
 *     _lambda_5ee43c252fa6aabb5e45a5782936d54f_::operator() @ 0x180132678 (_lambda_5ee43c252fa6aabb5e45a5782936d54f_--operator().c)
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180134254 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall _lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator()_::_1_::catch_23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0xD3,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
    a4);
  JUMPOUT(0x18013266FLL);
}
