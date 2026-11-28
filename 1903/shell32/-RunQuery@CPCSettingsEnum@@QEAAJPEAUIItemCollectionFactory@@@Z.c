/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x18024AA94
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18024C6C4 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18024AFB8 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180549368 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::RunQuery(IUnknown **this, IUnknown *a2)
{
  int PCSettingsResultsShape; // eax
  struct IResultShape *v5; // rbx
  int v6; // esi
  IUnknown *v7; // rcx
  struct IResultShape *v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v9);
  v5 = v9;
  v6 = PCSettingsResultsShape;
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, this[5]);
    v7 = this[10];
    if ( v7 )
    {
      this[10] = 0LL;
      ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))a2->lpVtbl[1].QueryInterface)(
           a2,
           0LL,
           0LL,
           v5,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 80);
    IUnknown_SetSite(a2, 0LL);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 14) = GetTickCount();
      v6 = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)this);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v6;
}
