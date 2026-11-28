/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800C6084
 * Callers:
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1800C7E44 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E1950.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E19D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800E1A60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged @ 0x1800E23C0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5173f81e9d73b9921bf7198d814300bd> > > spHandler,
        __int64 *a6)
{
  signed int v8; // edi
  __int64 v9; // r14
  __int64 v10; // r15
  IUIAnimationVariable2 *v11; // rbx
  _QWORD *v12; // rax
  char v13; // cl
  _QWORD *v14; // rdi
  Microsoft::WRL::Details::ModuleBase *v15; // rcx
  __int64 v16; // rcx
  HRESULT (__fastcall *GetDimension)(IUIAnimationVariable2 *); // rax
  int v18; // eax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  __int64 v22; // rcx

  if ( spHandler.ptr_ )
    spHandler.ptr_->__vftable = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable,
         2LL);
  if ( v8 >= 0 )
  {
    v9 = *((_QWORD *)rgInitialValues + 59);
    v10 = *((_QWORD *)rgInitialValues + 57);
    v11 = 0LL;
    v12 = operator new(0x40uLL, &std::nothrow);
    v13 = 1;
    v14 = v12;
    if ( v12 )
    {
      v12[1] = IPendingAppLaunches::`vftable';
      *((_DWORD *)v12 + 5) = 1;
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      *v12 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      v12[1] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
      if ( v15 )
        v15->IncrementObjectCount(v15);
      *v14 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::_vftable_;
      v14[1] = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::_vftable__0;
      v14[3] = 0LL;
      *((_DWORD *)v14 + 8) = 2;
      v16 = *a6;
      v14[5] = *a6;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v14[6] = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v14[7] = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v11 = (IUIAnimationVariable2 *)v14;
      v13 = 0;
    }
    v8 = v13 != 0 ? 0x8007000E : 0;
    if ( !v13 )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, IUIAnimationVariable2 *))(*handler)->__vftable[5].SetOffsets)(
               *handler,
               v11);
        if ( v8 >= 0 )
        {
          GetDimension = (HRESULT (__fastcall *)(IUIAnimationVariable2 *))v11->GetDimension;
          v18 = GetDimension == CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged(v11)
              : ((__int64 (__fastcall *)(IUIAnimationVariable2 *, _QWORD))GetDimension)(v11, *handler);
          v8 = v18;
          if ( v18 >= 0 )
          {
            if ( spHandler.ptr_ )
            {
              QueryInterface = v11->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
                              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *)v11,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              (void **)&spHandler.ptr_->__vftable);
              else
                Interface = QueryInterface(
                              v11,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              (void **)&spHandler.ptr_->__vftable);
              v8 = Interface;
            }
          }
        }
      }
    }
    if ( v11 )
    {
      Release = v11->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *)v11);
      else
        Release(v11);
    }
  }
  v22 = *a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v8;
}
