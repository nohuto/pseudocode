/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18006E200
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180009128 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000BDA0 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180037C0C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800467B8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        CBackstackManager *this,
        IImmersiveApplication *pChangedApplication,
        signed int changes,
        HWND__ *hwnd)
{
  int v8; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v9; // rcx
  __int64 v10; // rcx
  IImmersiveApplication_vtbl *v12; // rax
  IPropertyStore *v13; // rcx
  IImmersiveApplication_vtbl *v14; // rax
  IPropertyStore *v15; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v16; // rcx
  IUnknown *v17; // rcx
  IPropertyStore *v18; // rcx
  IImmersiveApplicationNotification *ptr; // rcx
  int v20; // eax
  CPropertyStoreHelper v21; // [rsp+38h] [rbp-29h] BYREF
  IPropertyStore *v22; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> spNotification; // [rsp+48h] [rbp-19h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-9h] BYREF
  __int16 v26; // [rsp+60h] [rbp-1h] BYREF
  _FILETIME v27; // [rsp+68h] [rbp+7h]
  __int16 v28; // [rsp+78h] [rbp+17h] BYREF
  _FILETIME v29; // [rsp+80h] [rbp+1Fh]
  IPropertyStore *pStore; // [rsp+C8h] [rbp+67h] BYREF
  IImmersiveApplication *key; // [rsp+D0h] [rbp+6Fh] BYREF

  key = pChangedApplication;
  v8 = 0;
  if ( !*(_DWORD *)&this->gap10 )
    return (unsigned int)v8;
  v9 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
  v24 = 0LL;
  if ( (*(int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *, GUID *, __int64 *))v9->QueryInterface)(
         v9,
         &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7,
         &v24) >= 0 )
    (*(void (__fastcall **)(__int64, IImmersiveApplication *, _QWORD, HWND__ *))(*(_QWORD *)v24 + 24LL))(
      v24,
      pChangedApplication,
      (unsigned int)changes,
      hwnd);
  if ( changes != 1 )
  {
    if ( changes == 2 || changes == 4 )
    {
      if ( !*(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) )
      {
        v12 = pChangedApplication->__vftable;
        pStore = 0LL;
        v8 = v12->OpenPropertyStore(
               pChangedApplication,
               IAGPS_DEFAULT,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (void **)&pStore);
        if ( v8 >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper(&v21, pStore);
          v27 = BackstackHelpers::s_FILETIME_MAX;
          v26 = 64;
          v8 = v21._pStore->SetValue(v21._pStore, &PKEY_ImmersiveApplication_VisibleTime, (const tagPROPVARIANT *)&v26);
          CPropertyStoreHelper::~CPropertyStoreHelper(&v21);
        }
        v13 = pStore;
        if ( pStore )
        {
          pStore = 0LL;
          v13->Release(v13);
        }
        if ( v8 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v14 = pChangedApplication->__vftable;
          v22 = 0LL;
          v8 = v14->OpenPropertyStore(
                 pChangedApplication,
                 IAGPS_DEFAULT,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 (void **)&v22);
          if ( v8 >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper(&v21, v22);
            v29 = SystemTimeAsFileTime;
            v28 = 64;
            v8 = v21._pStore->SetValue(
                   v21._pStore,
                   &PKEY_ImmersiveApplication_ActivationTime,
                   (const tagPROPVARIANT *)&v28);
            CPropertyStoreHelper::~CPropertyStoreHelper(&v21);
          }
          v15 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            v15->Release(v15);
          }
        }
        v16 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
        if ( v16 )
          (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *, IImmersiveApplication *, __int64))v16->QueryInterface
           + 3))(
            v16,
            pChangedApplication,
            1LL);
      }
      v17 = *(IUnknown **)&this[-1].gap78;
      spNotification.ptr_ = 0LL;
      if ( IUnknown_QueryService(
             v17,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (void **)&spNotification.ptr_) >= 0 )
      {
        v21._pStore = 0LL;
        if ( ((int (__fastcall *)(IImmersiveApplicationNotification *, IImmersiveApplication *, CPropertyStoreHelper *))spNotification.ptr_->__vftable[1].Release)(
               spNotification.ptr_,
               pChangedApplication,
               &v21) >= 0 )
          ((void (__fastcall *)(IPropertyStore *, __int64))v21._pStore->__vftable[3].GetAt)(v21._pStore, 1LL);
        v18 = v21._pStore;
        if ( v21._pStore )
        {
          v21._pStore = 0LL;
          v18->Release(v18);
        }
      }
      ptr = spNotification.ptr_;
      if ( spNotification.ptr_ )
      {
        spNotification.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_10;
    }
    if ( changes > 4 )
    {
      if ( changes <= 6 )
      {
        if ( !BackstackHelpers::IsBackstackTimestampForApp(pChangedApplication, &BackstackHelpers::s_FILETIME_MAX) )
          goto LABEL_10;
        GetSystemTimeAsFileTime((LPFILETIME)&pStore);
        v20 = BackstackHelpers::SetBackstackTimestampForApp(pChangedApplication, (const _FILETIME *)&pStore);
      }
      else
      {
        if ( changes != 12 )
          goto LABEL_10;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_rgPublish._celem,
          &key);
        v20 = CBackstackManager::_RemoveApp(
                (CBackstackManager *)((char *)this - 104),
                pChangedApplication,
                0,
                SRR_PRUNED);
      }
      v8 = v20;
    }
  }
LABEL_10:
  v10 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
