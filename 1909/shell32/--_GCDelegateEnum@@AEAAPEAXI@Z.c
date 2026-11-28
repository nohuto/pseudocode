/*
 * XREFs of ??_GCDelegateEnum@@AEAAPEAXI@Z @ 0x180460210
 * Callers:
 *     ?Release@CDelegateEnum@@UEAAKXZ @ 0x180463200 (-Release@CDelegateEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CDelegateEnum *__fastcall CDelegateEnum::`scalar deleting destructor'(CDelegateEnum *this)
{
  *(_QWORD *)this = &CDelegateEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  operator delete(this);
  return this;
}
