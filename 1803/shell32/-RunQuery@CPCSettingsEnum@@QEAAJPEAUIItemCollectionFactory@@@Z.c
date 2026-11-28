/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1801FC240
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1801FDCD8 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1801FC6D0 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x1804CB860 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, IUnknown *a2)
{
  int PCSettingsResultsShape; // eax
  struct IResultShape *v5; // rbx
  int v6; // edi
  struct IResultShape *v8; // [rsp+50h] [rbp-28h] BYREF

  v8 = 0LL;
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v8);
  v5 = v8;
  v6 = PCSettingsResultsShape;
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, *((IUnknown **)this + 5));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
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
      v6 = CPCSettingsEnum::_EnsureCollection(this);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v6;
}
