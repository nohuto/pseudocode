/*
 * XREFs of ??_GCTLTStore@@AEAAPEAXI@Z @ 0x180263978
 * Callers:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x180265390 (-Release@CTLTStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CTLTStore *__fastcall CTLTStore::`scalar deleting destructor'(CTLTStore *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTLTStore::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, DestroyTLTItem, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  CZeroInitNew::operator delete(this);
  return this;
}
