/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x18030C6E8
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x18030C8D0 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x18030C9A0 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(
        CItemIDFactory<APPINSTITEM,1346449985> *this)
{
  IMalloc *pmalloc; // rcx

  this->lpVtbl = (CItemIDFactory<APPINSTITEM,1346449985>_vtbl *)CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  pmalloc = this->_pmalloc;
  if ( pmalloc )
    pmalloc->Release(pmalloc);
}
