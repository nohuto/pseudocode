/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1803E86A4
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z @ 0x180134820 (--_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803E84C4 (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueConfirmationInterrupt *__fastcall CByValueConfirmationInterrupt::`scalar deleting destructor'(
        CByValueConfirmationInterrupt *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
