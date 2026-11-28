/*
 * XREFs of ??1CCritSec@@QEAA@XZ @ 0x18012ACC8
 * Callers:
 *     _CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor$5 @ 0x18012AB36 (_CFileActivatedEventArgs--CFileActivatedEventArgs_--_1_--dtor$5.c)
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801509B0 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x180369090 (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSec::~CCritSec(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
