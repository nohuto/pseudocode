/*
 * XREFs of _SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize_::_1_::catch$0 @ 0x180248F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001873C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0xC,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackageinstall"
                                    "eventlistener.cpp",
                           a4);
  return &loc_1800DDB07;
}
