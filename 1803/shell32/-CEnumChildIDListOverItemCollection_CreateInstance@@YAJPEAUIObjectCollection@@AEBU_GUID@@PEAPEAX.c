/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18017A404
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B165C (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x18017AA00 (-Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAKXZ @ 0x1800C59B0 (-Release@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumChildIDListOverItemCollection_CreateInstance(
        struct IObjectCollection *a1,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CEnumChildIDListOverItemCollection::`vftable';
    v6[2] = a1;
    if ( a1 )
      ((void (__fastcall *)(struct IObjectCollection *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = QISearch(v7, &`CDelegateEnum::QueryInterface'::`2'::qit, a2, a3);
    CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Release(v7);
  }
  return v8;
}
