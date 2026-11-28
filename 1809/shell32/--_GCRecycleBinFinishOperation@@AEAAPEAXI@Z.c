/*
 * XREFs of ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x180369B9C
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x18036A6D0 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CRecycleBinFinishOperation *__fastcall CRecycleBinFinishOperation::`scalar deleting destructor'(
        CRecycleBinFinishOperation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CRecycleBinFinishOperation::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
