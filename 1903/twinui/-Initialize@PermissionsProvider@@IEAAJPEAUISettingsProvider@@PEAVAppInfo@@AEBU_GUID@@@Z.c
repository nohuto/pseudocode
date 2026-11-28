/*
 * XREFs of ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x180456344
 * Callers:
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18045619C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180455FA0 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180456068 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 */

__int64 __fastcall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        ISettingsProvider *pProvider,
        AppInfo *pAppInfo,
        const _GUID *clsid)
{
  CAgileObjectContainer *ptr; // rcx
  int v9; // ebx
  CAgileObjectContainer *v10; // rcx
  Microsoft::WRL::ComPtr<ISettingsCollection> spCollection; // [rsp+40h] [rbp+8h] BYREF

  this->_dwLocalThreadId = GetCurrentThreadId();
  this->_clsid = *clsid;
  ptr = this->_spAgileProvider.ptr_;
  if ( this->_spAgileProvider.ptr_ )
  {
    this->_spAgileProvider.ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
  v9 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(pProvider, &this->_spAgileProvider.ptr_);
  if ( v9 >= 0 )
  {
    pProvider->GetTitle(pProvider, &this->_pszTitle);
    pProvider->GetDescription(pProvider, &this->_pszDescription);
    spCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
    v9 = pProvider->GetSettingsCollection(
           pProvider,
           pAppInfo->_dwProcessId,
           pAppInfo->_spszAppId._pszStringData,
           (ISettingsCollection **)&spCollection);
    if ( v9 >= 0 )
    {
      v10 = this->_spAgileCollection.ptr_;
      if ( v10 )
      {
        this->_spAgileCollection.ptr_ = 0LL;
        CAgileObjectContainer::Release(v10);
      }
      v9 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(spCollection.ptr_, &this->_spAgileCollection.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
  }
  return (unsigned int)v9;
}
