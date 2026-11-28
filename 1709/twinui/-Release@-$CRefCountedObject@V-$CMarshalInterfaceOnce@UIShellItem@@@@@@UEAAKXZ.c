/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@UEAAKXZ @ 0x18048E920
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::Release(
        CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    CMarshaledInterface::~CMarshaledInterface(&this->_spMarshaledInterface);
    operator delete(this);
  }
  return v2;
}
