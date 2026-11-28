/*
 * XREFs of ?SetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18009EE60
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::SetProperty(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v8; // r8
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  v13[1] = -2LL;
  v5 = -2147467263;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"TextBoxText", -1, 0) == 2 )
  {
    v13[0] = 0LL;
    lpVtbl = a3->lpVtbl;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v13);
    v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           v8);
    if ( v5 >= 0 )
    {
      string = 0LL;
      v9 = v13[0];
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
      if ( v5 >= 0 )
      {
        v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 832,
               v10,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      WindowsDeleteString(string);
    }
    v11 = v13[0];
    if ( v13[0] )
    {
      v13[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v5;
}
