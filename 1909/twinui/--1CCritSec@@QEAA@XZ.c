/*
 * XREFs of ??1CCritSec@@QEAA@XZ @ 0x18014C2E4
 * Callers:
 *     _CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor$5 @ 0x18014C16E (_CFileActivatedEventArgs--CFileActivatedEventArgs_--_1_--dtor$5.c)
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x18016B290 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18038793C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSec::~CCritSec(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
