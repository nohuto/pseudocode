/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x18004A3FC
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18004A7F4 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a__&___ptr64_int_&___ptr64_ @ 0x180048CB0 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a31.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049150 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800491C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::RuntimeClassInitialize @ 0x18005032C (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800504B0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800504B0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 **a5,
        __int64 *a6)
{
  __int64 **v6; // rsi
  signed int v9; // edi
  volatile int *v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64 *, __int64); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(__int64 *, __int64, __int64 **); // rax
  signed int Interface; // eax
  __int64 (__fastcall *v17)(__int64, volatile int *); // rax
  int v19; // [rsp+30h] [rbp-18h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-10h] BYREF
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v6 = a5;
  v19 = 4;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 480) + 24LL))(*(_QWORD *)(a1 + 480));
  if ( v9 >= 0 )
  {
    a5 = *(__int64 ***)(a1 + 472);
    v21 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a______ptr64_int_____ptr64_(
      (__int64 *)&v20,
      &v21,
      &a5,
      (int)a6,
      &v19);
    v11 = v20;
    v9 = v20 == 0LL ? 0x8007000E : 0;
    if ( v20 )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::RuntimeClassInitialize(v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a4 + 224LL))(*a4, v11);
        if ( v9 >= 0 )
        {
          v12 = *a4;
          v13 = *(__int64 (__fastcall **)(__int64 *, __int64))(*v11 + 24);
          v14 = (char *)v13 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(
                  v11,
                  v12)
              : v13(v11, v12);
          v9 = v14;
          if ( v14 >= 0 )
          {
            if ( v6 )
            {
              v15 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 **))*v11;
              if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
                              v11,
                              (__int64)&GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              v6);
              else
                Interface = v15(v11, (__int64)&GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, v6);
              v9 = Interface;
            }
          }
        }
      }
    }
    if ( v11 )
    {
      v17 = *(__int64 (__fastcall **)(__int64, volatile int *))(*v11 + 16);
      if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
          (__int64)v11,
          v10);
      else
        ((void (__fastcall *)(__int64 *))v17)(v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
