/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180482940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18000A9C4 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18000EA78 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x180413294 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x1804823B4 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     _GetBrokeredStorageItemFactory @ 0x1804827D4 (_GetBrokeredStorageItemFactory.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F1E0 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::get_NeighboringFilesQuery(
        CFileActivatedEventArgs *this,
        Windows::Storage::Search::IStorageFileQueryResult **ppNeighboringFilesQuery)
{
  CMarshaledInterface *p_punkThreadRef; // rbx
  int CallingProcessHandle; // esi
  Windows::Storage::Search::IStorageFileQueryResult *ptr; // rax
  _RTL_CRITICAL_SECTION *p_spMarshalCallerFileQuery; // rbx
  char v8; // di
  Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *v9; // rdi
  IStorageItemInternalAvailableCrossProcess *v10; // rdi
  unsigned __int8 v11; // di
  char v12; // si
  const wchar_t *v13; // rdx
  IBrokeredStorageItemFactoryPriv *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char *obj; // rcx
  AgileGitPtr *p_LockSemaphore; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Search::IStorageFileQueryResult> spSavedQuery; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IBrokeredStorageItemFactoryPriv> spStorageItemFactory; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IRuntimeBroker> spRuntimeBroker; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spItem; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spItemInternal; // [rsp+68h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+70h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Search::IStorageFileQueryResult> spNeighboringFilesQuery; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int cItems; // [rsp+E8h] [rbp+6Fh] BYREF
  CAutoHandle<void *> shProcess; // [rsp+F0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spVectorView; // [rsp+F8h] [rbp+7Fh] BYREF

  p_punkThreadRef = (CMarshaledInterface *)&this->_punkThreadRef;
  *ppNeighboringFilesQuery = 0LL;
  CallingProcessHandle = 0;
  spSavedQuery.ptr_ = 0LL;
  if ( this->_punkThreadRef )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSavedQuery);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(
                             p_punkThreadRef,
                             &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                             (void **)&spSavedQuery.ptr_,
                             0);
    if ( CallingProcessHandle >= 0 )
    {
      ptr = spSavedQuery.ptr_;
      if ( spSavedQuery.ptr_ )
      {
        spSavedQuery.ptr_ = 0LL;
        *ppNeighboringFilesQuery = ptr;
      }
      else
      {
        CallingProcessHandle = -2147418113;
      }
    }
    goto LABEL_49;
  }
  p_spMarshalCallerFileQuery = (_RTL_CRITICAL_SECTION *)&this->_spMarshalCallerFileQuery;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
  v8 = (char)this->_gpNeighboringFilesQuery._spAgileReference.ptr_;
  LeaveCriticalSection(p_spMarshalCallerFileQuery);
  if ( !v8 )
  {
    spVectorView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVectorView);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(
                             (CMarshaledInterface *)&this->CThreadRefTaker,
                             &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                             (void **)&spVectorView.ptr_,
                             0);
    if ( CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = spVectorView.ptr_->get_Size(spVectorView.ptr_, &cItems);
      if ( CallingProcessHandle >= 0 )
      {
        if ( cItems == 1 )
        {
          v9 = spVectorView.ptr_;
          spItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
          CallingProcessHandle = v9->GetAt(v9, 0, &spItem.ptr_);
          if ( CallingProcessHandle < 0 )
          {
LABEL_41:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
            goto LABEL_43;
          }
          spItemInternal.ptr_ = 0LL;
          CallingProcessHandle = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                                   &spItem,
                                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> >)&spItemInternal);
          if ( CallingProcessHandle < 0 )
          {
LABEL_40:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemInternal);
            goto LABEL_41;
          }
          v10 = spItemInternal.ptr_;
          spShellItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
          CallingProcessHandle = v10->GetShellItem(
                                   v10,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)&spShellItem.ptr_);
          if ( CallingProcessHandle < 0 )
          {
LABEL_39:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
            goto LABEL_40;
          }
          shProcess._obj = 0LL;
          CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &shProcess._obj);
          if ( CallingProcessHandle < 0 )
          {
LABEL_37:
            obj = (char *)shProcess._obj;
            shProcess._obj = 0LL;
            if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(obj);
            goto LABEL_39;
          }
          memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
          spszPackageFamilyName._cchStringData = -1LL;
          spszPackageFamilyName._cchStringDataCapacity = -1LL;
          CallingProcessHandle = CallerIdentity::GetPackageFamilyNameFromProcess(
                                   shProcess._obj,
                                   &spszPackageFamilyName._pszStringData);
          if ( CallingProcessHandle < 0
            || (CallingProcessHandle = CallerIdentity::IsProcessAppContainer(
                                         shProcess._obj,
                                         (bool *)&spNeighboringFilesQuery),
                CallingProcessHandle < 0) )
          {
LABEL_36:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
            goto LABEL_37;
          }
          v11 = (unsigned __int8)spNeighboringFilesQuery.ptr_;
          if ( LOBYTE(spNeighboringFilesQuery.ptr_) )
          {
            spStorageItemFactory.ptr_ = 0LL;
            v12 = 0;
            if ( (int)CallerIdentity::GetImpersonationTokenFromProcess(
                        shProcess._obj,
                        0,
                        (void **)&spStorageItemFactory.ptr_) >= 0 )
            {
              CapabilityCheckHelpers::CapabilityCheck(spStorageItemFactory.ptr_, v13, (bool *)&spNeighboringFilesQuery);
              v12 = (char)spNeighboringFilesQuery.ptr_;
            }
            v14 = spStorageItemFactory.ptr_;
            spStorageItemFactory.ptr_ = 0LL;
            if ( (unsigned __int64)&v14[-1].__vftable + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v14);
            if ( v12 )
              v11 = 0;
          }
          spRuntimeBroker.ptr_ = 0LL;
          spStorageItemFactory.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemFactory);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRuntimeBroker);
          CallingProcessHandle = GetBrokeredStorageItemFactory(&spRuntimeBroker.ptr_, &spStorageItemFactory.ptr_);
          if ( CallingProcessHandle < 0 )
          {
LABEL_35:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemFactory);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRuntimeBroker);
            goto LABEL_36;
          }
          spNeighboringFilesQuery.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNeighboringFilesQuery);
          CallingProcessHandle = spStorageItemFactory.ptr_->CreateNeighboringFilesQuery(
                                   spStorageItemFactory.ptr_,
                                   spShellItem.ptr_,
                                   spszPackageFamilyName._pszStringData,
                                   v11,
                                   &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                   (void **)&spNeighboringFilesQuery);
          if ( CallingProcessHandle == -2147023728 )
            CallingProcessHandle = 0;
          if ( CallingProcessHandle < 0 )
          {
LABEL_34:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNeighboringFilesQuery);
            goto LABEL_35;
          }
          EnterCriticalSection(p_spMarshalCallerFileQuery);
          if ( !LOBYTE(this->_gpNeighboringFilesQuery._spAgileReference.ptr_) )
          {
            if ( !spNeighboringFilesQuery.ptr_ )
              goto LABEL_31;
            CallingProcessHandle = AgileGitPtr::Initialize(
                                     (AgileGitPtr *)&this->_csNeighboringFiles.SpinCount,
                                     v15,
                                     &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
                                     spRuntimeBroker.ptr_);
            if ( CallingProcessHandle >= 0 )
            {
              CallingProcessHandle = AgileGitPtr::Initialize(
                                       (AgileGitPtr *)&this->_csNeighboringFiles.LockSemaphore,
                                       v16,
                                       &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                       spNeighboringFilesQuery.ptr_);
LABEL_31:
              if ( CallingProcessHandle >= 0 )
                LOBYTE(this->_gpNeighboringFilesQuery._spAgileReference.ptr_) = 1;
            }
          }
          LeaveCriticalSection(p_spMarshalCallerFileQuery);
          goto LABEL_34;
        }
        EnterCriticalSection(p_spMarshalCallerFileQuery);
        LOBYTE(this->_gpNeighboringFilesQuery._spAgileReference.ptr_) = 1;
        LeaveCriticalSection(p_spMarshalCallerFileQuery);
      }
    }
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVectorView);
    if ( CallingProcessHandle < 0 )
      goto LABEL_49;
  }
  EnterCriticalSection(p_spMarshalCallerFileQuery);
  p_LockSemaphore = (AgileGitPtr *)&this->_csNeighboringFiles.LockSemaphore;
  if ( this->_csNeighboringFiles.LockSemaphore )
  {
    *ppNeighboringFilesQuery = 0LL;
    if ( p_LockSemaphore->_spAgileReference.ptr_ )
      CallingProcessHandle = AgileGitPtr::CopyLocal(
                               p_LockSemaphore,
                               &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                               (void **)ppNeighboringFilesQuery);
    else
      CallingProcessHandle = 0;
  }
  LeaveCriticalSection(p_spMarshalCallerFileQuery);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSavedQuery);
  return (unsigned int)CallingProcessHandle;
}
