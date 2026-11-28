/*
 * XREFs of ?CacheHash@ITriggerInst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180224170
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ITriggerInst::CacheHash(
        Microsoft::Diagnostics::ITriggerInst *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x4B3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
    a4);
  JUMPOUT(0x18022418ALL);
}
