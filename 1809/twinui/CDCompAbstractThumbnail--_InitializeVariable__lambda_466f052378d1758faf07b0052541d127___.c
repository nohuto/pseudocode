/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801CC884
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801D5938 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_466f052378d1758faf07b0052541d127__&___ptr64_int_&___ptr64_ @ 0x1801CB554 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f0.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize @ 0x1801D22D4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858_ea_1801D22D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 *a6)
{
  signed int v8; // edi
  __int64 v9; // rbx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v12[1] = -2LL;
  v11 = 4;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 480) + 24LL))(*(_QWORD *)(a1 + 480));
  if ( v8 >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 472);
    a5 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_466f052378d1758faf07b0052541d127______ptr64_int_____ptr64_(
      v12,
      &a5,
      &v13,
      (int)a6,
      &v11);
    v9 = v12[0];
    v8 = v12[0] == 0 ? 0x8007000E : 0;
    if ( v12[0] )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize(v12[0]);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v9);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *a4);
      }
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v8;
}
