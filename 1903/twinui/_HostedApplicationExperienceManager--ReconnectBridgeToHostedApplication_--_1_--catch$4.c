/*
 * XREFs of _HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication_::_1_::catch$4 @ 0x180137CEF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 104),
                            0x178u,
                            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
  return &_LN25;
}
