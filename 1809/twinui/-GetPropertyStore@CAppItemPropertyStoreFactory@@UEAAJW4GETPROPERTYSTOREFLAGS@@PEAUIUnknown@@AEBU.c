/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE720
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE7E0 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam @ 0x1802ECC4C (BindCtx_CreateWithObjectParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  char v6; // r10
  signed int v8; // ebx
  LPBC v9; // rdx
  IBindCtx *v10; // rdx
  __int64 v11; // rcx
  LPBC v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[1] = (LPBC)-2LL;
  v6 = a2;
  v8 = (a2 & 0x20) != 0 ? 0x80004005 : 0;
  if ( (a2 & 0x20) == 0 )
  {
    v9 = 0LL;
    v13[0] = 0LL;
    if ( (v6 & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
      v8 = BindCtx_CreateWithObjectParam(v11, v10, v13);
      v9 = v13[0];
    }
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 2)
                                                                                                + 24LL))(
             *((_QWORD *)this + 2),
             v9,
             &BHID_Storage,
             a4,
             a5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  }
  return (unsigned int)v8;
}
