/*
 * XREFs of ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x18039D270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x18031FE70 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180397550 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Device.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803976D8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@.c)
 */

__int64 __fastcall CPlayToTarget::get_Icon(
        RTL_SRWLOCK *this,
        struct Windows::Storage::Streams::IRandomAccessStreamWithContentType **a2)
{
  HSTRING v4; // rbx
  int ActivationFactory; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // edx
  __int64 v13; // r8
  enum AgileReferenceOptions v14; // edx
  struct IUnknown *v16; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v21, this + 5);
  if ( this[10].Ptr )
  {
LABEL_19:
    ActivationFactory = Microsoft::WRL::AgileRef::InternalResolve(
                          (Microsoft::WRL::AgileRef *)&this[10],
                          &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                          (void **)a2);
    goto LABEL_21;
  }
  v20 = 0LL;
  v4 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Devices.Enumeration.DeviceInformation");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_c17f100e_3a46_4a78_8013_769dc9b97390, &v20);
  if ( ActivationFactory >= 0 )
  {
    v19 = 0LL;
    v6 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          this[7].Ptr,
                          &v19);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      v7 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformation *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *>>(
                            v7,
                            v8,
                            v9);
      if ( ActivationFactory >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v18);
      if ( ActivationFactory >= 0 )
      {
        v10 = v18;
        if ( v18 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 104LL))(v10, &v17);
          if ( ActivationFactory >= 0 )
          {
            v16 = 0LL;
            v11 = v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceThumbnail *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *>>(
                                  v11,
                                  v12,
                                  v13);
            if ( ActivationFactory >= 0 )
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v11 + 64LL))(
                                    v11,
                                    &v16);
            if ( ActivationFactory >= 0 )
              ActivationFactory = AgileGitPtr::Initialize(
                                    (AgileGitPtr *)&this[10],
                                    v14,
                                    &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                                    v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( ActivationFactory >= 0 )
  {
    if ( !this[10].Ptr )
    {
      *a2 = 0LL;
      ActivationFactory = -2147024809;
      goto LABEL_21;
    }
    goto LABEL_19;
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
  return (unsigned int)ActivationFactory;
}
