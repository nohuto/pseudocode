/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___::OnCurveChanged @ 0x18022C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E29EC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E2A3C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x18022A6F8 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___::OnCurveChanged(
        IUIAnimationVariable2 *pVariable,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  unsigned int v4; // r14d
  signed int v5; // r15d
  unsigned __int64 v6; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  IUIAnimationStoryboard2 *ptr; // rbx
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  IUIAnimationVariable2 *v14; // r13
  IStoryboardExtraData *v15; // rbx
  __int64 v16; // rcx
  IStoryboardExtraData_vtbl *v17; // rbx
  IUIAnimationVariable2_vtbl *v18; // rax
  CDCompositionVariableTransformer *v19; // rbx
  CDCompositionVariableTransformer_vtbl *v20; // rax
  HRESULT v21; // eax
  unsigned int cDimensions; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+40h] [rbp-40h] BYREF
  IUIAnimationVariable2 *v28; // [rsp+48h] [rbp-38h]
  _QWORD *v29; // [rsp+50h] [rbp-30h]
  _GUID animationTelemetryGuid; // [rsp+58h] [rbp-28h] BYREF
  void **v31; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v2 = *a2;
  v3 = a2;
  v29 = a2;
  v4 = 0;
  v28 = pVariable;
  cDimensions = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &cDimensions);
  if ( v5 >= 0 )
  {
    v6 = 8LL * cDimensions;
    if ( !is_mul_ok(cDimensions, 8uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, &std::nothrow);
    v8 = 8LL * cDimensions;
    if ( !is_mul_ok(cDimensions, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, &std::nothrow);
    v10 = v9;
    if ( v7 && v9 )
    {
      spStoryboard.ptr_ = 0LL;
      v5 = 0;
      animationTelemetryGuid = GUID_NULL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
      if ( (*(int (__fastcall **)(_QWORD *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))(*v3 + 144LL))(
             v3,
             &spStoryboard) >= 0 )
      {
        ptr = spStoryboard.ptr_;
        if ( spStoryboard.ptr_ )
        {
          spAnimationInternal.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
          if ( ptr->GetTag(ptr, &spAnimationInternal.ptr_, 0LL) >= 0 )
          {
            spExtraData.ptr_ = 0LL;
            if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                   (Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraData) >= 0
              && spExtraData.ptr_->GetAnimationType(spExtraData.ptr_) )
            {
              animationTelemetryGuid = *spExtraData.ptr_->GetAnimationTelemetryGuid(spExtraData.ptr_, &v31);
            }
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&spExtraData);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
        }
      }
      v12 = cDimensions;
      v13 = 0;
      if ( !cDimensions )
        goto LABEL_32;
      v14 = v28;
      do
      {
        v7[v13] = 0LL;
        v15 = (IStoryboardExtraData *)&v10[v13];
        v15->__vftable = 0LL;
        v31 = (void **)&v7[v13];
        spExtraData.ptr_ = v15;
        if ( v5 >= 0 )
        {
          v5 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, _QWORD *))v14[7].QueryInterface + 23))(
                 v14[7].__vftable,
                 &v10[v13]);
          if ( v5 >= 0 )
          {
            v16 = *(_QWORD *)&animationTelemetryGuid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)animationTelemetryGuid.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v17 = v15->__vftable;
              spAnimationInternal.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationInternal);
              if ( (*(int (__fastcall **)(IStoryboardExtraData_vtbl *, GUID *, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *))v17->QueryInterface)(
                     v17,
                     &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &spAnimationInternal) >= 0 )
                spAnimationInternal.ptr_->TelemetrySetAnimationScenarioGUID(
                  spAnimationInternal.ptr_,
                  &animationTelemetryGuid);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationInternal);
              v15 = spExtraData.ptr_;
            }
            v18 = v14[3].__vftable;
            LODWORD(spExtraData.ptr_) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spOffsetter,
              (IDCompositionAnimation **)v15,
              (int *)&spExtraData,
              (float *)v18 + v13);
            v19 = spOffsetter.ptr_;
            v5 = spOffsetter.ptr_ == 0LL ? 0x8007000E : 0;
            if ( spOffsetter.ptr_ )
              v5 = spOffsetter.ptr_->QueryInterface(spOffsetter.ptr_, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v31);
            if ( v19 )
            {
              v20 = v19->__vftable;
              spOffsetter.ptr_ = 0LL;
              v20->Release(v19);
            }
          }
        }
        v12 = cDimensions;
        ++v13;
      }
      while ( v13 < cDimensions );
      v3 = v29;
      if ( v5 >= 0 )
      {
LABEL_32:
        v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v3 + 56LL))(v3, v7, v12);
        if ( v5 >= 0 )
        {
          v21 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, _QWORD))v28[5].QueryInterface + 3))(
                  v28[5].__vftable,
                  *v10);
          v5 = v21;
          if ( v21 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x347u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              v21);
        }
        v12 = cDimensions;
      }
      if ( v12 )
      {
        do
        {
          SafeRelease<IShellItemArray>((IQueryAssociations **)&v7[v4]);
          SafeRelease<IShellItemArray>((IQueryAssociations **)&v10[v4++]);
        }
        while ( v4 < cDimensions );
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v10);
    operator delete(v7);
  }
  return (unsigned int)v5;
}
