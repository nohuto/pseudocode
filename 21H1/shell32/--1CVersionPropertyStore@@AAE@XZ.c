/*
 * XREFs of ??1CVersionPropertyStore@@AAE@XZ @ 0x6995FD15
 * Callers:
 *     ?Release@CVersionPropertyStore@@UAGKXZ @ 0x6995FCE0 (-Release@CVersionPropertyStore@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CVersionPropertyStore::~CVersionPropertyStore(CVersionPropertyStore *this)
{
  void *v2; // [esp-4h] [ebp-18h]
  void *v3; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_DWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  LocalFree(v2);
  v3 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 5) = 0;
  LocalFree(v3);
  *((_DWORD *)this + 6) = 0;
}
