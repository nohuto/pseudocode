/*
 * XREFs of ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18011EFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001DE38 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001E480 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180095374 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180095C68 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180095DA8 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180096D80 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x180106514 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::SetProperty(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int DataInstance; // ebx
  const unsigned __int16 *v9; // r8
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  HSTRING *AddressOf; // rdx
  unsigned __int16 *RawBuffer; // rax
  HSTRING v15; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v16; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v16 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v16);
  DataInstance = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                   a3,
                   &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                   v7);
  if ( DataInstance >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3EF0, v9) )
    {
      v15 = 0LL;
      v10 = v16;
      v11 = *v16;
      AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v15);
      DataInstance = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v11 + 152))(v10, AddressOf);
      if ( DataInstance >= 0 )
      {
        RawBuffer = (unsigned __int16 *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v15, 0LL);
        DataInstance = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
                         (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton,
                         RawBuffer,
                         (_QWORD *)this + 32);
      }
      SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v15);
    }
    else
    {
      DataInstance = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v16);
  return (unsigned int)DataInstance;
}
