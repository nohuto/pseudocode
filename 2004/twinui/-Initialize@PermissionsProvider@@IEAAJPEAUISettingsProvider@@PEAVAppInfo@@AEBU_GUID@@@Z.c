/*
 * XREFs of ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x180423898
 * Callers:
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1804236EC (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006AF64 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180423430 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180423558 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 */

__int64 __fastcall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        struct IUnknown *a2,
        struct AppInfo *a3,
        const struct _GUID *a4)
{
  CAgileObjectContainer *v8; // rcx
  int v9; // ebx
  CAgileObjectContainer *v10; // rcx
  struct IUnknown *v12; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = GetCurrentThreadId();
  *(struct _GUID *)((char *)this + 20) = *a4;
  v8 = *(CAgileObjectContainer **)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    CAgileObjectContainer::Release(v8);
  }
  v9 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(a2, (CAgileObjectContainer **)this);
  if ( v9 >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[1].Release)(a2, (char *)this + 40);
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[2].QueryInterface)(a2, (char *)this + 48);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, struct IUnknown **))a2->__vftable[1].AddRef)(
           a2,
           *((unsigned int *)a3 + 10),
           *((_QWORD *)a3 + 9),
           &v12);
    if ( v9 >= 0 )
    {
      v10 = (CAgileObjectContainer *)*((_QWORD *)this + 1);
      if ( v10 )
      {
        *((_QWORD *)this + 1) = 0LL;
        CAgileObjectContainer::Release(v10);
      }
      v9 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(v12, (CAgileObjectContainer **)this + 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v9;
}
