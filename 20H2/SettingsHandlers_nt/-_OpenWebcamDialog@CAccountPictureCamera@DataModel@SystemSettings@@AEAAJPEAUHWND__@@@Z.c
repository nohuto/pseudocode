/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180179230
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801791C0 (-Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x18017942C (-_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCa.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@Z @ 0x18017B934 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Fo.c)
 *     ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x18017BDA8 (--$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccountPictureCamera *v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct Windows::Media::Capture::ICameraCaptureUI *v7; // rcx
  struct Windows::Media::Capture::ICameraCaptureUI *v8; // rcx
  struct Windows::Media::Capture::ICameraCaptureUI *v10; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  v13[1] = -2LL;
  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v10 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v10 = 0LL;
  v4 = RoActivateInstance(string, &v11);
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)&GUID_48587540_6f93_4bb4_b8f3_e89e48948c91.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_48587540_6f93_4bb4_b8f3_e89e48948c91.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v10 = v11;
    }
    else
    {
      v4 = (**(__int64 (__fastcall ***)(struct Windows::Media::Capture::ICameraCaptureUI *, GUID *, struct Windows::Media::Capture::ICameraCaptureUI **))v11)(
             v11,
             &GUID_48587540_6f93_4bb4_b8f3_e89e48948c91,
             &v10);
      (*(void (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v3, v10);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, struct Windows::Media::Capture::ICameraCaptureUI **))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &v11);
      if ( v4 >= 0 )
      {
        v12 = 0;
        v13[0] = &v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
          v5,
          v13);
        v13[0] = a2;
        v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_ad34fdbf592c2932b403fb2be203f0d3_>(
               v11,
               v13);
        if ( v4 < 0 )
        {
          v12 = 1;
          v13[0] = &v12;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
            v6,
            v13);
        }
      }
      v7 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
