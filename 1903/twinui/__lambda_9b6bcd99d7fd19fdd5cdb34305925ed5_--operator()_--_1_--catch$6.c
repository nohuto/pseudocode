/*
 * XREFs of __lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()_::_1_::catch$6 @ 0x180134620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()_::_1_::catch_6(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 120),
                            0x527u,
                            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
  return &_LN36_0;
}
