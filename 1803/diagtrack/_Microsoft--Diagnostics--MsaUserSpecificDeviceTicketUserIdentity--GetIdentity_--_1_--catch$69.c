/*
 * XREFs of _Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity_::_1_::catch$69 @ 0x1801CC213
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity_::_1_::catch_69(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
                           a4);
  return &loc_1801CC1B9;
}
