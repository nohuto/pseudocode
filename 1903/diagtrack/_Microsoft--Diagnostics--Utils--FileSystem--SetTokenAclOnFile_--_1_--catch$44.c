/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::catch$44 @ 0x18001D86D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::catch_44(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 216) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 184),
                            (void *)0x5AC,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            a4);
  return &loc_18001D834;
}
