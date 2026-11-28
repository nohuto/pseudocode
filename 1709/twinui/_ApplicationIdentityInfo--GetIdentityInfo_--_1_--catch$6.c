/*
 * XREFs of _ApplicationIdentityInfo::GetIdentityInfo_::_1_::catch$6 @ 0x1801D9A34
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ApplicationIdentityInfo::GetIdentityInfo_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0xD3u,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           a4);
  return &_LN9_17;
}
