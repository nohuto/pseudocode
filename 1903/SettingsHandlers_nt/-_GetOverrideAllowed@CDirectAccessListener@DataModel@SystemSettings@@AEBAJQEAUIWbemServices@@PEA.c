/*
 * XREFs of ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x18010B798
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18010BAFC (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2,
        bool *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  VARIANTARG pvarg; // [rsp+48h] [rbp-18h] BYREF
  SystemSettings::DataModel::CDirectAccessListener *v9; // [rsp+80h] [rbp+20h] BYREF
  __int64 v10; // [rsp+88h] [rbp+28h] BYREF
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF

  v9 = this;
  *a3 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DAClientExperienceConfiguration",
         32LL,
         0LL,
         &v11);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v6 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, SystemSettings::DataModel::CDirectAccessListener **))(*(_QWORD *)v6 + 32LL))(
           v6,
           0xFFFFFFFFLL,
           1LL,
           &v10,
           &v9);
    if ( v5 >= 0 )
    {
      VariantInit(&pvarg);
      v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
             v10,
             L"ManualEntryPointSelectionAllowed",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v5 >= 0 )
      {
        *a3 = pvarg.iVal == 0xFFFF;
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
