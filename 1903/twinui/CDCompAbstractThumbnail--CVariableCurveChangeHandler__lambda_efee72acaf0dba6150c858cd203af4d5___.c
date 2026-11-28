/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged @ 0x180099680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged(
        IUIAnimationVariable2 *pVariable,
        IDCompositionAnimation **a2)
{
  IDCompositionAnimation **obj; // rsi
  IUIAnimationVariable2 *v3; // r13
  unsigned int v4; // r15d
  int v5; // edi
  unsigned __int64 v6; // rax
  CDCompositionVariableTransformer *v7; // r12
  unsigned __int64 v8; // rax
  IDCompositionAnimation **v9; // rax
  IDCompositionAnimation **v10; // r14
  IDCompositionAnimation **v11; // r12
  IUIAnimationVariable2 *v12; // rsi
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, CDCompositionVariableTransformer_vtbl **); // rdi
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  _DWORD *v17; // rsi
  int v18; // xmm6_4
  IDCompositionAnimation *v19; // rdi
  HRESULT v20; // eax
  unsigned int i; // ebx
  __int64 v22; // rcx
  IDCompositionAnimation *v23; // rcx
  IStoryboardExtraData *v24; // rcx
  IStoryboardExtraData *ptr; // rbx
  IDCompositionAnimation *v27; // rbx
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+28h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v32; // [rsp+48h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+50h] [rbp-61h]
  _DWORD *v34; // [rsp+58h] [rbp-59h]
  IUIAnimationVariable2 *v35; // [rsp+60h] [rbp-51h]
  IUIAnimationVariable2_vtbl *v36; // [rsp+68h] [rbp-49h]
  CDCompositionVariableTransformer_vtbl **v37; // [rsp+70h] [rbp-41h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgInnerDCompCurves; // [rsp+78h] [rbp-39h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgDCompCurves; // [rsp+80h] [rbp-31h]
  CDCompositionVariableTransformer *v40; // [rsp+88h] [rbp-29h]
  _BYTE animationTelemetryGuid[24]; // [rsp+90h] [rbp-21h] OVERLAPPED BYREF
  char v42[16]; // [rsp+A8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)animationTelemetryGuid = -2LL;
  obj = a2;
  rgInnerDCompCurves._obj = a2;
  v3 = pVariable;
  v35 = pVariable;
  v4 = 0;
  LODWORD(spStoryboard.ptr_) = 0;
  v5 = ((__int64 (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))(*a2)[3].__vftable)(
         a2,
         &spStoryboard);
  if ( v5 >= 0 )
  {
    v6 = 8LL * LODWORD(spStoryboard.ptr_);
    if ( !is_mul_ok(LODWORD(spStoryboard.ptr_), 8uLL) )
      v6 = -1LL;
    v7 = (CDCompositionVariableTransformer *)operator new[](v6, &std::nothrow);
    spOffsetter.ptr_ = v7;
    v40 = v7;
    v8 = 8LL * LODWORD(spStoryboard.ptr_);
    if ( !is_mul_ok(LODWORD(spStoryboard.ptr_), 8uLL) )
      v8 = -1LL;
    v9 = (IDCompositionAnimation **)operator new[](v8, &std::nothrow);
    v10 = v9;
    rgDCompCurves._obj = v9;
    if ( !v7 || !v9 )
    {
      v5 = -2147024882;
LABEL_40:
      rgDCompCurves._obj = 0LL;
      operator delete[](v10);
      v40 = 0LL;
      operator delete[](v7);
      return (unsigned int)v5;
    }
    v5 = 0;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    spExtraData.ptr_ = 0LL;
    if ( ((int (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))(*obj)[18].__vftable)(
           obj,
           &spExtraData) >= 0
      && spExtraData.ptr_ )
    {
      spAnimationInternal.ptr_ = 0LL;
      ptr = spExtraData.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAnimationInternal);
      if ( ((int (__fastcall *)(IStoryboardExtraData *, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *, _QWORD))ptr->__vftable[2].GetAnimationTelemetryGuid)(
             ptr,
             &spAnimationInternal,
             0LL) >= 0 )
      {
        spExtraDataUnknown.ptr_ = 0LL;
        if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
               (Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraDataUnknown) >= 0
          && spExtraDataUnknown.ptr_->__vftable[1].AddRef(spExtraDataUnknown.ptr_) )
        {
          *(_OWORD *)&animationTelemetryGuid[8] = *(_OWORD *)((__int64 (__fastcall *)(IUnknown *, char *))spExtraDataUnknown.ptr_->__vftable[1].QueryInterface)(
                                                               spExtraDataUnknown.ptr_,
                                                               v42);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraDataUnknown);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAnimationInternal);
    }
    if ( LODWORD(spStoryboard.ptr_) )
    {
      do
      {
        v37 = &v7->__vftable + v4;
        *v37 = 0LL;
        v11 = &v10[v4];
        *v11 = 0LL;
        if ( v5 >= 0 )
        {
          v12 = v35;
          v5 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, IDCompositionAnimation **))v35[7].QueryInterface
                + 23))(
                 v35[7].__vftable,
                 &v10[v4]);
          if ( v5 >= 0 )
          {
            v13 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v13 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v13 )
            {
              v32.ptr_ = 0LL;
              v27 = *v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              if ( v27->QueryInterface(v27, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, (void **)&v32.ptr_) >= 0 )
                ((void (__fastcall *)(IImmersiveWindowManager *, _BYTE *))v32.ptr_->__vftable[2].QueryInterface)(
                  v32.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            }
            v36 = v12[3].__vftable;
            v14 = 0LL;
            v34 = 0LL;
            v15 = operator new(0x20uLL, &std::nothrow);
            v16 = v15;
            v17 = 0LL;
            if ( v15 )
            {
              v18 = *((_DWORD *)&v36->QueryInterface + v4);
              v19 = *v11;
              v15[3] = 1;
              *(_QWORD *)v15 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v16 = CDCompositionVariableTransformer::`vftable';
              v16[4] = 1065353216;
              v16[5] = v18;
              *((_QWORD *)v16 + 3) = v19;
              if ( v19 )
                v19->AddRef(v19);
              v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, CDCompositionVariableTransformer_vtbl **))v16;
              v34 = v16;
              v17 = v16;
            }
            if ( v17 )
              v5 = (**v14)(v14, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v37);
            else
              v5 = -2147024882;
            if ( v17 )
            {
              v34 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
        ++v4;
        v7 = spOffsetter.ptr_;
      }
      while ( v4 < LODWORD(spStoryboard.ptr_) );
      if ( v5 < 0 )
        goto LABEL_32;
      obj = rgInnerDCompCurves._obj;
      v3 = v35;
    }
    v5 = ((__int64 (__fastcall *)(IDCompositionAnimation **, CDCompositionVariableTransformer *, _QWORD))(*obj)[7].__vftable)(
           obj,
           v7,
           LODWORD(spStoryboard.ptr_));
    if ( v5 >= 0 )
    {
      v20 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, IDCompositionAnimation *))v3[5].QueryInterface + 3))(
              v3[5].__vftable,
              *v10);
      v5 = v20;
      if ( v20 < 0
        || (v20 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, IDCompositionAnimation *))v3[5].QueryInterface
                   + 5))(
                    v3[5].__vftable,
                    v10[1]),
            v5 = v20,
            v20 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x32Cu,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v20);
      }
    }
LABEL_32:
    for ( i = 0; i < LODWORD(spStoryboard.ptr_); ++i )
    {
      v22 = *((_QWORD *)&v7->__vftable + i);
      *((_QWORD *)&v7->__vftable + i) = 0LL;
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      v23 = v10[i];
      v10[i] = 0LL;
      if ( v23 )
        v23->Release(v23);
    }
    v24 = spExtraData.ptr_;
    if ( spExtraData.ptr_ )
    {
      spExtraData.ptr_ = 0LL;
      v24->Release(v24);
    }
    goto LABEL_40;
  }
  return (unsigned int)v5;
}
