/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x1803B344C
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z @ 0x180121800 (--_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803B31DC (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueSingleConflictInterrupt *__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(
        CByValueSingleConflictInterrupt *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(v5);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
