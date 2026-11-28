/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1802709D4
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1802727DC (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180270F5C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180573828 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::RunQuery(IUnknown **this, IUnknown *a2)
{
  int PCSettingsResultsShape; // edi
  struct IResultShape *v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  IUnknown *v7; // rcx
  struct IResultShape *v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v9);
  v5 = v9;
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, this[5]);
    QueryInterface = a2->lpVtbl[1].QueryInterface;
    v7 = this[10];
    if ( v7 )
    {
      this[10] = 0LL;
      ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
    }
    PCSettingsResultsShape = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, IUnknown **))QueryInterface)(
                               a2,
                               0LL,
                               0LL,
                               v5,
                               0LL,
                               &PKEY_Null,
                               &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                               this + 10);
    IUnknown_SetSite(a2, 0LL);
    if ( PCSettingsResultsShape >= 0 )
    {
      *((_DWORD *)this + 14) = GetTickCount();
      PCSettingsResultsShape = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)this);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)PCSettingsResultsShape;
}
