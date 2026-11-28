/*
 * XREFs of ?get_PreviousExecutionState@CActivatedEventArgsBase@@UEAAJPEAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x180422430
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::get_PreviousExecutionState(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ApplicationExecutionState *value,
        const char *a3,
        unsigned int a4)
{
  if ( !this->_isInitialized )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)value, a3, a4);
  *value = this->_previousExecutionState;
  return 0LL;
}
