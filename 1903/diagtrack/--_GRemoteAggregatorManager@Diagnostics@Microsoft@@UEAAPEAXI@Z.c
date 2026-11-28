/*
 * XREFs of ??_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F43A0
 * Callers:
 *     ??_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x18002E030 (--_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4228 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::`scalar deleting destructor'(
        __int64 **this,
        char a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::~RemoteAggregatorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
