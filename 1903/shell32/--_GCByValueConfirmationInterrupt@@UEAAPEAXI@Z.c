/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1803B33B4
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z @ 0x1801217E0 (--_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803B31DC (--1CByValueOperationInterrupt@@UEAA@XZ.c)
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
    operator delete(this);
  return this;
}
