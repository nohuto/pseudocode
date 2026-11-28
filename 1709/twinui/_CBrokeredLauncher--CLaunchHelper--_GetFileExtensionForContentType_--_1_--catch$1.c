/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType_::_1_::catch$1 @ 0x1801AEE1C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 88),
                            0x9D5u,
                            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                            a4);
  return &_LN8_5;
}
