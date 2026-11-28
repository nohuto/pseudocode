/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ @ 0x1800BFA60
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x1800BF98C (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollectionSink::Release(CCollectionSink *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCollectionSink::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    operator delete(this, 0x28uLL);
  }
  return v2;
}
