/*
 * XREFs of ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x180387B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18038793C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 */

CDataTransferBrokerCallbacks *__fastcall CDataTransferBrokerCallbacks::`vector deleting destructor'(
        CDataTransferBrokerCallbacks *this,
        char a2)
{
  CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
