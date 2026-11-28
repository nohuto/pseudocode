/*
 * XREFs of ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x18036F58C
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803700C0 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  operator delete(this);
  return this;
}
