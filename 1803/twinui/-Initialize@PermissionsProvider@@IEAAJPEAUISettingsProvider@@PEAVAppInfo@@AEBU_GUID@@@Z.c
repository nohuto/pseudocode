/*
 * XREFs of ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1803F0614
 * Callers:
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803F0494 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1803F02FC (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1803F03C8 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 */

__int64 __fastcall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        struct IUnknown *a2,
        struct AppInfo *a3,
        const struct _GUID *a4)
{
  int v8; // ebx
  struct IUnknown *v10; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = GetCurrentThreadId();
  *(struct _GUID *)((char *)this + 20) = *a4;
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this);
  v8 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(a2, (CAgileObjectContainer **)this);
  if ( v8 >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[1].Release)(a2, (char *)this + 40);
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[2].QueryInterface)(a2, (char *)this + 48);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, struct IUnknown **))a2->__vftable[1].AddRef)(
           a2,
           *((unsigned int *)a3 + 10),
           *((_QWORD *)a3 + 9),
           &v10);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 1);
      v8 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(v10, (CAgileObjectContainer **)this + 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v8;
}
