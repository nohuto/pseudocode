/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x18003F7D0
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x18003F6F0 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x180120AA0 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x180120AB0 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x180120AC0 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    LocalFree(*((HLOCAL *)this + 5));
    v4 = (void *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 5) = 0LL;
    LocalFree(v4);
    *((_QWORD *)this + 6) = 0LL;
    operator delete(this, 0x240uLL);
  }
  return v2;
}
