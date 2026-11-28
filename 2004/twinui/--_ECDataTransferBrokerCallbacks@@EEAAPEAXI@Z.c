/*
 * XREFs of ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x18035C740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18035C52C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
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
