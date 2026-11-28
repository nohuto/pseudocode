/*
 * XREFs of ?get_Kind@CActivatedEventArgsBase@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1804223F0
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::get_Kind(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ActivationKind *value,
        const char *a3,
        unsigned int a4)
{
  if ( !this->_isInitialized )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)value, a3, a4);
  *value = this->_kind;
  return 0LL;
}
