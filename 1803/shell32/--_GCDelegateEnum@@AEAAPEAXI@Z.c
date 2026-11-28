/*
 * XREFs of ??_GCDelegateEnum@@AEAAPEAXI@Z @ 0x1803F0868
 * Callers:
 *     ?Release@CDelegateEnum@@UEAAKXZ @ 0x1803F3370 (-Release@CDelegateEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CDelegateEnum *__fastcall CDelegateEnum::`scalar deleting destructor'(CDelegateEnum *this)
{
  *(_QWORD *)this = &CDelegateEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
