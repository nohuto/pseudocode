/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch$6 @ 0x18001B688
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x5F1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           a4);
  return &loc_18001B667;
}
