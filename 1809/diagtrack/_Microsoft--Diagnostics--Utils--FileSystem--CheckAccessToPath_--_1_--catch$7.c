/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch$7 @ 0x180015B99
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x693,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           a4);
  return &loc_180015B6F;
}
