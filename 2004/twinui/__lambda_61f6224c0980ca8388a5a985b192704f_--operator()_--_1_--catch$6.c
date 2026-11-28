/*
 * XREFs of __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::catch$6 @ 0x18017149F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013800C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0x33,
                           (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           a4);
  return &loc_18017142D;
}
