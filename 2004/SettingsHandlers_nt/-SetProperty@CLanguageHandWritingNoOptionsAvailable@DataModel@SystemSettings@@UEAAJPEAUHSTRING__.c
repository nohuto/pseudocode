/*
 * XREFs of ?SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800F1930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016640 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3BA0 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::SetProperty(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // r8
  int DataInstance; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  PCWSTR v12; // rax
  __int64 v13; // rcx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  v16 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v16);
  DataInstance = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                   a3,
                   &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                   v7);
  if ( DataInstance >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Bcp47tag", -1, 0) == 2 )
    {
      string = 0LL;
      v10 = v16;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      DataInstance = v11(v10, &string);
      if ( DataInstance >= 0 )
      {
        v12 = WindowsGetStringRawBuffer(string, 0LL);
        DataInstance = CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(
                         &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
                         v12,
                         (char *)this + 224);
      }
      WindowsDeleteString(string);
    }
    else
    {
      DataInstance = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
    }
  }
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)DataInstance;
}
