/*
 * XREFs of ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18006D338
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800379D0 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800467B8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18017B2A0 (-PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18006B1F8 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::GetBackstackTimestampForApp(IImmersiveApplication *pApp, _FILETIME *pft)
{
  int AsFile; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+60h] [rbp+8h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  pft->dwLowDateTime = 0;
  pft->dwHighDateTime = 0;
  spPropStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
  AsFile = pApp->OpenPropertyStore(
             pApp,
             IAGPS_DEFAULT,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             (void **)&spPropStore);
  if ( AsFile >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, spPropStore.ptr_);
    v6 = PKEY_ImmersiveApplication_VisibleTime;
    AsFile = CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(&propStore, &v6, pft);
    CPropertyStoreHelper::~CPropertyStoreHelper(&propStore);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
  return (unsigned int)AsFile;
}
