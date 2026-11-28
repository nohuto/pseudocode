/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1803E8704
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z @ 0x180134830 (--_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803E84C4 (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueOperationInterrupt *__fastcall CByValueOperationInterrupt::`scalar deleting destructor'(
        CByValueOperationInterrupt *this,
        char a2)
{
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
