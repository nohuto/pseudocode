/*
 * XREFs of ??1CCritSec@@QEAA@XZ @ 0x18014B544
 * Callers:
 *     _CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor$5 @ 0x18014B3CE (_CFileActivatedEventArgs--CFileActivatedEventArgs_--_1_--dtor$5.c)
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x18016C560 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1803887BC (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSec::~CCritSec(CCritSec *this)
{
  DeleteCriticalSection(this);
}
