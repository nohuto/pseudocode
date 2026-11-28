/*
 * XREFs of _CCachedLaunchUriRequest::Execute_::_1_::catch$0 @ 0x1801A4991
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CCachedLaunchUriRequest::Execute_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0xA3Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &_LN7_17;
}
