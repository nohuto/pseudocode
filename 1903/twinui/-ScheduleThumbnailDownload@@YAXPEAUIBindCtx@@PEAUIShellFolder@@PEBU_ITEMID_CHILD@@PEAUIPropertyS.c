/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18030F5AC
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803103B4 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006E93C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x18030BD4C (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030BD98 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___ @ 0x18030C078 (Windows--Internal--ComTaskPool--QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___.c)
 *     _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ @ 0x18030C688 (_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_--__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180420384 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall ScheduleThumbnailDownload(
        IBindCtx *pbc,
        IShellFolder *psf,
        const _ITEMID_CHILD *pidlChild,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pItemStore)
{
  CRefCountedObject<CAutoHandle<void *> > *ptr; // rdi
  CAutoHandle<void *> *v9; // r14
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v10; // rsi
  int v11; // ebx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spImageSource; // [rsp+40h] [rbp-11h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v16; // [rsp+50h] [rbp-1h] BYREF
  ScheduleThumbnailDownload::__l23::<lambda_7f2ecfb9a57b06503ba87c21043a2e3a> v17; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *> > > spEvent; // [rsp+78h] [rbp+27h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *> > > result; // [rsp+80h] [rbp+2Fh] BYREF
  IUnknown *v20[2]; // [rsp+88h] [rbp+37h] BYREF
  MARSHAL_KIND v21; // [rsp+B8h] [rbp+67h] BYREF

  v20[1] = (IUnknown *)-2LL;
  propStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
  if ( pbc->GetObjectParam(pbc, L"ApplicationFileThumbnail", (IUnknown **)&propStore) >= 0 )
  {
    spImageSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageSource);
    if ( SHCreateItemWithParent(
           0LL,
           psf,
           pidlChild,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spImageSource.ptr_) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&result);
      ptr = result.ptr_;
      if ( result.ptr_ )
      {
        v9 = &result.ptr_->CAutoHandle<void *>;
        if ( _GetSyncEventForDownload(
               (IShellItem *)spImageSource.ptr_,
               &PKEY_ImageParsingName,
               L"ImageSync",
               1,
               &result.ptr_->_obj) >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spEvent);
          v10 = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)spEvent.ptr_;
          if ( !spEvent.ptr_ )
            goto LABEL_11;
          v16.ptr_ = pItemStore;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
          *(_GUID *)&v17.spImageParsingName.ptr_ = PKEY_ImageParsingName.fmtid;
          LODWORD(v17.spEvent.ptr_) = PKEY_ImageParsingName.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >);
          v10->_cchStringData = -1LL;
          v10->_cchStringDataCapacity = -1LL;
          v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (wil::PropertyStoreHelperBase<IPropertyStore> *)&v16,
                  (_tagpropertykey *)&v17,
                  &v10->_pszStringData);
          if ( v11 >= 0 )
          {
            spsi.ptr_ = 0LL;
            v21 = MK_WEAK;
            v20[0] = propStore.m_propStore.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
            v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    (CMarshaledInterface::CMarshalStream **)&spsi,
                    &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    v20,
                    &v21);
            if ( v11 >= 0 )
            {
              v17.spImageParsingName.ptr_ = v10;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17);
              v17.marshalImageSource.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)spsi.ptr_;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.marshalImageSource);
              v17.spEvent.ptr_ = ptr;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.spEvent);
              v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___(v12, &v17);
              lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v16);
          if ( v11 < 0 )
LABEL_11:
            SetEvent(v9->_obj);
          if ( v10 )
          {
            spEvent.ptr_ = 0LL;
            v10->Release(v10);
          }
        }
      }
      if ( ptr )
      {
        result.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
}
