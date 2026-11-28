/*
 * XREFs of ??_GCWakeFlow@@UEAAPEAXI@Z @ 0x180459AD0
 * Callers:
 *     ??_ECWakeFlow@@WBI@EAAPEAXI@Z @ 0x18012CB30 (--_ECWakeFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x18011EB80 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

LPVOID *__fastcall CWakeFlow::`scalar deleting destructor'(LPVOID *this, char a2)
{
  LPVOID v4; // rcx

  CoTaskMemFree(this[10]);
  v4 = this[8];
  if ( v4 )
  {
    this[8] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CImpWorkerWndProc::~CImpWorkerWndProc((CImpWorkerWndProc *)(this + 3));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
