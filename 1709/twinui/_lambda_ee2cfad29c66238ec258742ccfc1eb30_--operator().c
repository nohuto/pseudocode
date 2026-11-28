/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801EFC24
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x1801F6910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801EC318 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1660 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rax
  unsigned __int64 Value; // rbx
  _RTL_SRWLOCK *v4; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *> *ptr; // rbx
  HRESULT v6; // edx
  void *v7; // r8
  Windows::Devices::Geolocation::IGeoposition *v8; // rbx
  Microsoft::WRL::ComPtr<Windows::Devices::Geolocation::IGeocoordinate> spGeoCoordinate; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *> > spOperation; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Devices::Geolocation::IGeoposition> spGeoPosition; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwGeoLocationLock; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGeoLocationRequestInQueue; // [rsp+50h] [rbp-30h] BYREF
  CConnectedSearchShellService::GEO_LOCATION_INFO GeoCoordinate; // [rsp+58h] [rbp-28h] BYREF

  LODWORD(spGeoCoordinate.ptr_) = 0;
  if ( CConnectedSearchShellService::GetLocationAwarenessSetting(
         (CConnectedSearchShellService *)&(*a1)[17],
         (int *)&spGeoCoordinate,
         0LL) >= 0
    && LODWORD(spGeoCoordinate.ptr_) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwGeoLocationRequestInQueue, *a1 + 68);
    v2 = *a1;
    if ( !*(_BYTE *)&(*a1)[69].0 )
    {
      spOperation.ptr_ = 0LL;
      *(_BYTE *)&v2[69].0 = 1;
      Value = (*a1)[75].Value;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
      if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64, unsigned __int64, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *> > *))(*(_QWORD *)Value + 112LL))(
             Value,
             (*a1)[77].Value,
             (*a1)[78].Value,
             &spOperation) >= 0 )
      {
        v4 = *a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&(*a1)[76]);
        if ( spOperation.ptr_->QueryInterface(
               spOperation.ptr_,
               &GUID_00000036_0000_0000_c000_000000000046,
               (void **)&v4[76]) >= 0 )
        {
          spGeoPosition.ptr_ = 0LL;
          ptr = spOperation.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGeoPosition);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      ptr,
                      v6,
                      v7) >= 0
            && ptr->GetResults(ptr, &spGeoPosition.ptr_) >= 0 )
          {
            spGeoCoordinate.ptr_ = 0LL;
            v8 = spGeoPosition.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGeoCoordinate);
            if ( v8->get_Coordinate(v8, &spGeoCoordinate.ptr_) >= 0
              && spGeoCoordinate.ptr_->get_Longitude(spGeoCoordinate.ptr_, (long double *)&GeoCoordinate) >= 0
              && spGeoCoordinate.ptr_->get_Latitude(spGeoCoordinate.ptr_, &GeoCoordinate.latitude) >= 0
              && spGeoCoordinate.ptr_->get_Accuracy(spGeoCoordinate.ptr_, &GeoCoordinate.radius) >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwGeoLocationLock, *a1 + 70);
              *(CConnectedSearchShellService::GEO_LOCATION_INFO *)&(*a1)[71].0 = GeoCoordinate;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwGeoLocationLock);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGeoCoordinate);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGeoPosition);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
    }
    *(_BYTE *)&(*a1)[69].0 = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwGeoLocationRequestInQueue);
  }
}
