/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ @ 0x18009AEE0
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x1803AD9BC (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollectionSink::Release(CCollectionSink *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCollectionSink::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
