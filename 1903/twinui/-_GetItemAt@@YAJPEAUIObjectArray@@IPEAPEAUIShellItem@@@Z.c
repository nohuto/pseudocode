/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x18033AB08
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033B450 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetItemAt(IObjectArray *pArray, unsigned int i, IShellItem **ppsi)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IUnknown> spUnk; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileUpdateResult> spResult; // [rsp+60h] [rbp+18h] BYREF

  *ppsi = 0LL;
  spUnk.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnk);
  v6 = pArray->GetAt(pArray, i, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spUnk);
  if ( v6 >= 0 )
  {
    v6 = spUnk.ptr_->QueryInterface(spUnk.ptr_, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
    if ( v6 < 0 )
    {
      spResult.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
      v6 = spUnk.ptr_->QueryInterface(spUnk.ptr_, &GUID_908075ae_1b69_4112_8126_42aa8074cddc, (void **)&spResult);
      if ( v6 >= 0 )
      {
        v6 = spResult.ptr_->GetUpdatedShellItem(spResult.ptr_, ppsi);
        if ( v6 >= 0 && !*ppsi )
          v6 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnk);
  return (unsigned int)v6;
}
