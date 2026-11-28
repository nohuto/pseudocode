/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1804178C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180371220 (--1CCallerInformation@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::Release(CRefCountedObject<CCallerInformation> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    CCallerInformation::~CCallerInformation(&this->CCallerInformation);
    operator delete(this);
  }
  return v2;
}
