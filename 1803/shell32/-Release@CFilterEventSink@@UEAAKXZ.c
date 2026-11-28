/*
 * XREFs of ?Release@CFilterEventSink@@UEAAKXZ @ 0x1803AD880
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x1803AD900 (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterEventSink::Release(CFilterEventSink *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterEventSink::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
