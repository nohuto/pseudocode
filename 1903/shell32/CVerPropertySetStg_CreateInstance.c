/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x18003F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x18003F7D0 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x240, (unsigned __int64)a2);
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
    v5 = QISearch(v7, &stru_1805611F0, a2, a3);
    CVersionPropertyStore::Release((CVersionPropertyStore *)v7);
  }
  return v5;
}
