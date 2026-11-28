/*
 * XREFs of ??_GCTLTStore@@AEAAPEAXI@Z @ 0x18026A7B8
 * Callers:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x18026C1A0 (-Release@CTLTStore@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  operator delete(this);
  return this;
}
