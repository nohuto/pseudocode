/*
 * XREFs of ?Release@CItemEventSink@@UEAAKXZ @ 0x180065DC0
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x180065CF4 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemEventSink::Release(CItemEventSink *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemEventSink::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    operator delete(this, 0x28uLL);
  }
  return v2;
}
