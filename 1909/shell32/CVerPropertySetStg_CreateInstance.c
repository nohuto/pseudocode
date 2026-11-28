/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x180089320
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180089400 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x240);
  v7 = v6;
  if ( v6 )
  {
    v6[5] = 0LL;
    v6[6] = 0LL;
    *v6 = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    v6[1] = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    v6[2] = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v6[3] = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18056DB30, a2, a3);
    CVersionPropertyStore::Release((CVersionPropertyStore *)v7);
  }
  return v5;
}
