/*
 * XREFs of ?Invoke@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180073480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001DE38 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ @ 0x180074148 (-UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CClipboardTrustThisDevice::Invoke(
        SystemSettings::DataModel::CClipboardTrustThisDevice *this,
        HWND a2)
{
  __int64 *v3; // rax
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  SystemSettings::DataModel *v8; // rcx
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 12;
  v13 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v13);
  Instance = CoCreateInstance(
               &GUID_0cd397f8_20a2_46f0_bae8_952deeeda2c5,
               0LL,
               1u,
               &GUID_b5b0b6cf_ea52_4922_9376_695634758329,
               (LPVOID *)v3);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 388LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    goto LABEL_13;
  }
  Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 32LL))(v13, &v12);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 389LL;
    goto LABEL_9;
  }
  if ( v12 != 12 )
  {
    if ( v12 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v13 + 40LL))(v13, a2);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v6 = 392LL;
        goto LABEL_9;
      }
    }
  }
  v8 = SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this;
  if ( SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this )
  {
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, __int64))(*(_QWORD *)SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this
                                                                               + 216LL))(
      SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this,
      v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this,
      L"Value");
  }
  SystemSettings::DataModel::UpdateClipboardAvailability(v8);
  v5 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
