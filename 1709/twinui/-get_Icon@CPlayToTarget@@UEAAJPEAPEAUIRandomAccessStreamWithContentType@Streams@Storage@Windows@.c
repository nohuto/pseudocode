/*
 * XREFs of ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1803CB930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x180354C4C (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803C5F84 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Device.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803C6100 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@.c)
 */

__int64 __fastcall CPlayToTarget::get_Icon(
        CPlayToTarget *this,
        Windows::Storage::Streams::IRandomAccessStreamWithContentType **value)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  int ActivationFactory; // edi
  Windows::Devices::Enumeration::IDeviceInformationStatics *ptr; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *> *v8; // rbx
  HRESULT v9; // edx
  void *v10; // r8
  Windows::Devices::Enumeration::IDeviceInformation *v11; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *> *v12; // rbx
  HRESULT v13; // edx
  void *v14; // r8
  __int64 v15; // rdx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamWithContentType> spIconStream; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *> > spOpCreateDeviceThumbnail; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Devices::Enumeration::IDeviceInformation> spDeviceInformation; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *> > spOpCreateDeviceInformation; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Devices::Enumeration::IDeviceInformationStatics> spDeviceInformationStatics; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::StringReference v23; // [rsp+50h] [rbp-30h] BYREF

  *value = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwExclusive,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >);
  if ( *(_QWORD *)&this->gap58 )
    goto LABEL_18;
  spDeviceInformationStatics.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v23,
    (const wchar_t (*)[46])RuntimeClass_Windows_Devices_Enumeration_DeviceInformation);
  v5 = *v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceInformationStatics);
  ActivationFactory = RoGetActivationFactory(
                        v5,
                        &GUID_c17f100e_3a46_4a78_8013_769dc9b97390,
                        &spDeviceInformationStatics);
  if ( ActivationFactory >= 0 )
  {
    spOpCreateDeviceInformation.ptr_ = 0LL;
    ptr = spDeviceInformationStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpCreateDeviceInformation);
    ActivationFactory = ptr->CreateFromIdAsync(
                          ptr,
                          (HSTRING__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>::Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView::IInspectable::IUnknown::__vftable,
                          &spOpCreateDeviceInformation.ptr_);
    if ( ActivationFactory >= 0 )
    {
      spDeviceInformation.ptr_ = 0LL;
      v8 = spOpCreateDeviceInformation.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceInformation);
      ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformation *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *>>(
                            v8,
                            v9,
                            v10);
      if ( ActivationFactory >= 0 )
        ActivationFactory = v8->GetResults(v8, &spDeviceInformation.ptr_);
      if ( ActivationFactory >= 0 )
      {
        v11 = spDeviceInformation.ptr_;
        if ( spDeviceInformation.ptr_ )
        {
          spOpCreateDeviceThumbnail.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpCreateDeviceThumbnail);
          ActivationFactory = v11->GetThumbnailAsync(v11, &spOpCreateDeviceThumbnail.ptr_);
          if ( ActivationFactory >= 0 )
          {
            spIconStream.ptr_ = 0LL;
            v12 = spOpCreateDeviceThumbnail.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIconStream);
            ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceThumbnail *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *>>(
                                  v12,
                                  v13,
                                  v14);
            if ( ActivationFactory >= 0 )
              ActivationFactory = v12->GetResults(v12, &spIconStream.ptr_);
            if ( ActivationFactory >= 0 )
              ActivationFactory = AgileGitPtr::Initialize(
                                    (AgileGitPtr *)&this->gap58,
                                    v15,
                                    &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                                    spIconStream.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIconStream);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpCreateDeviceThumbnail);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceInformation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpCreateDeviceInformation);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceInformationStatics);
  if ( ActivationFactory >= 0 )
LABEL_18:
    ActivationFactory = AgileGitPtr::CopyLocal(
                          (AgileGitPtr *)&this->gap58,
                          &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                          (void **)value);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)ActivationFactory;
}
