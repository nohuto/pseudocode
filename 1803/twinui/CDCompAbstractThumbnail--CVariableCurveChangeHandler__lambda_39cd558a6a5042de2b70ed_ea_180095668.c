/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___ @ 0x180095668
 * Callers:
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_39cd558a6a5042de2b70ed7f126d150e__&___ptr64_int_&___ptr64_ @ 0x18017647C (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_39cd5.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@WRL@Microsoft@@QEAA@XZ @ 0x180050FE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5)
{
  __int64 v9; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>((_QWORD *)a1);
  *(_QWORD *)a1 = &off_1803FF6A8;
  *(_QWORD *)(a1 + 8) = off_1803FF6D0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a5;
  v9 = *a4;
  *(_QWORD *)(a1 + 40) = *a4;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 56) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 56));
  return a1;
}
