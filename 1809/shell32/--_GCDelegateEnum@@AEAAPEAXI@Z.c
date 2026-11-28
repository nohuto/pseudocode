/*
 * XREFs of ??_GCDelegateEnum@@AEAAPEAXI@Z @ 0x18045E804
 * Callers:
 *     ?Release@CDelegateEnum@@UEAAKXZ @ 0x1804617F0 (-Release@CDelegateEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
