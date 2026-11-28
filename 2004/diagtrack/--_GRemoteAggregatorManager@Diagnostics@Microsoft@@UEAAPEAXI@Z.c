/*
 * XREFs of ??_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB960
 * Callers:
 *     ??_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1801DB950 (--_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DB7AC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::~RemoteAggregatorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x778);
  return this;
}
