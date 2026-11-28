/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801CCB34
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801D3270 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6__&___ptr64_int_&___ptr64_ @ 0x1801CB67C (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize @ 0x1801D22D4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858_ea_1801D22D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v8; // rsi
  signed int v9; // edi
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v13[1] = -2LL;
  v12 = 2;
  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 480) + 24LL))(*(_QWORD *)(a1 + 480));
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 472);
    v14 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6______ptr64_int_____ptr64_(
      v13,
      &v14,
      &a5,
      (int)a6,
      &v12);
    v10 = v13[0];
    v9 = v13[0] == 0 ? 0x8007000E : 0;
    if ( v13[0] )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize(v13[0]);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
          if ( v9 >= 0 )
          {
            if ( v8 )
              v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                     v10,
                     &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                     v8);
          }
        }
      }
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
