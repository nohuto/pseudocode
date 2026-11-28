/*
 * XREFs of ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801A7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AA890 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801CDFE0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::DisableProvider(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared((Microsoft::Diagnostics::ETWConsumer *)&this[-1]) )
  {
    AcquireSRWLockShared(this + 75);
    try
    {
      Microsoft::Diagnostics::EtwSession::StopConsumingGuid((Microsoft::Diagnostics::EtwSession *)&this[76], a2, 0);
      if ( this != (RTL_SRWLOCK *)-600LL )
        ReleaseSRWLockShared(this + 75);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x78D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v4);
    }
  }
}
