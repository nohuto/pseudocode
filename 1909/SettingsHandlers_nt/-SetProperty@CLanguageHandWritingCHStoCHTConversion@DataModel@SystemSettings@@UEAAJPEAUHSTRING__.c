/*
 * XREFs of ?SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180060FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EA04 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B0E30 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18013EED0 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetProperty(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // r8
  int DataInstance; // ebx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v15 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v15);
  DataInstance = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                   a3,
                   &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                   v7);
  if ( DataInstance >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180295558, v9) )
    {
      string = 0LL;
      v10 = v15;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      DataInstance = v11(v10, &string);
      if ( DataInstance >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        DataInstance = CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(
                         &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
                         StringRawBuffer,
                         (char *)this + 216);
      }
      WindowsDeleteString(string);
    }
    else
    {
      DataInstance = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)DataInstance;
}
