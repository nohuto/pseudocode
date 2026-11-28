/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x180098F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x180099A10 (_lambda_42a319d466c03f646eff84ae9c7edd7a_--operator().c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(
        IUIAnimationVariable2 *pVariable,
        IDCompositionAnimation **a2)
{
  IDCompositionAnimation **obj; // rsi
  IUIAnimationVariable2 *v3; // rbx
  int v4; // edi
  unsigned __int64 v5; // rax
  CDCompositionVariableTransformer *v6; // r12
  unsigned __int64 v7; // rax
  IDCompositionAnimation **v8; // rax
  IDCompositionAnimation **v9; // r14
  IStoryboardExtraData *ptr; // rbx
  __int64 v11; // r15
  unsigned int v12; // ecx
  _DWORD *v13; // rsi
  IDCompositionAnimation **v14; // r12
  __int64 v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, CDCompositionVariableTransformer_vtbl **); // rdi
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  int v19; // xmm6_4
  IDCompositionAnimation *v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rcx
  IDCompositionAnimation *v23; // rcx
  IDCompositionAnimation *v25; // rbx
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+28h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v30; // [rsp+48h] [rbp-69h] BYREF
  IUIAnimationVariable2 *v31; // [rsp+50h] [rbp-61h]
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+58h] [rbp-59h]
  _DWORD *v33; // [rsp+60h] [rbp-51h]
  IUIAnimationVariable2_vtbl *v34; // [rsp+68h] [rbp-49h]
  CDCompositionVariableTransformer_vtbl **v35; // [rsp+70h] [rbp-41h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgInnerDCompCurves; // [rsp+78h] [rbp-39h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgDCompCurves; // [rsp+80h] [rbp-31h]
  CDCompositionVariableTransformer *v38; // [rsp+88h] [rbp-29h]
  _BYTE animationTelemetryGuid[24]; // [rsp+90h] [rbp-21h] OVERLAPPED BYREF
  char v40[16]; // [rsp+A8h] [rbp-9h] BYREF

  *(_QWORD *)animationTelemetryGuid = -2LL;
  obj = a2;
  rgInnerDCompCurves._obj = a2;
  v3 = pVariable;
  v31 = pVariable;
  LODWORD(spStoryboard.ptr_) = 0;
  v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))(*a2)[3].__vftable)(
         a2,
         &spStoryboard);
  if ( v4 >= 0 )
  {
    v5 = 8LL * LODWORD(spStoryboard.ptr_);
    if ( !is_mul_ok(LODWORD(spStoryboard.ptr_), 8uLL) )
      v5 = -1LL;
    v6 = (CDCompositionVariableTransformer *)operator new[](v5, &std::nothrow);
    spOffsetter.ptr_ = v6;
    v38 = v6;
    v7 = 8LL * LODWORD(spStoryboard.ptr_);
    if ( !is_mul_ok(LODWORD(spStoryboard.ptr_), 8uLL) )
      v7 = -1LL;
    v8 = (IDCompositionAnimation **)operator new[](v7, &std::nothrow);
    v9 = v8;
    rgDCompCurves._obj = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_45:
      rgDCompCurves._obj = 0LL;
      operator delete[](v9);
      v38 = 0LL;
      operator delete[](v6);
      return (unsigned int)v4;
    }
    v4 = 0;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    spExtraData.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExtraData);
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
                                                               v40);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraDataUnknown);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAnimationInternal);
      v3 = v31;
    }
    v11 = 0LL;
    v12 = (unsigned int)spStoryboard.ptr_;
    if ( LODWORD(spStoryboard.ptr_) )
    {
      do
      {
        v35 = &v6->__vftable + v11;
        v13 = 0LL;
        *v35 = 0LL;
        v14 = &v9[v11];
        *v14 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*((__int64 (__fastcall **)(IUIAnimationVariable2_vtbl *, IDCompositionAnimation **))v3[7].QueryInterface
                + 23))(
                 v3[7].__vftable,
                 &v9[v11]);
          if ( v4 >= 0 )
          {
            v15 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v15 )
            {
              v30.ptr_ = 0LL;
              v25 = *v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              if ( v25->QueryInterface(v25, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, (void **)&v30.ptr_) >= 0 )
                ((void (__fastcall *)(IImmersiveWindowManager *, _BYTE *))v30.ptr_->__vftable[2].QueryInterface)(
                  v30.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              v3 = v31;
            }
            v34 = v3[3].__vftable;
            v16 = 0LL;
            v33 = 0LL;
            v17 = operator new(0x20uLL, &std::nothrow);
            v18 = v17;
            if ( v17 )
            {
              v19 = *((_DWORD *)&v34->QueryInterface + v11);
              v20 = *v14;
              v17[3] = 1;
              *(_QWORD *)v17 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v18 = CDCompositionVariableTransformer::`vftable';
              v18[4] = 1065353216;
              v18[5] = v19;
              *((_QWORD *)v18 + 3) = v20;
              if ( v20 )
                v20->AddRef(v20);
              v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, CDCompositionVariableTransformer_vtbl **))v18;
              v33 = v18;
              v13 = v18;
            }
            if ( v13 )
              v4 = (**v16)(v16, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v35);
            else
              v4 = -2147024882;
            if ( v13 )
            {
              v33 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
        v11 = (unsigned int)(v11 + 1);
        v12 = (unsigned int)spStoryboard.ptr_;
        v6 = spOffsetter.ptr_;
        v3 = v31;
      }
      while ( (unsigned int)v11 < LODWORD(spStoryboard.ptr_) );
      if ( v4 < 0 )
        goto LABEL_38;
      obj = rgInnerDCompCurves._obj;
    }
    v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, CDCompositionVariableTransformer *, _QWORD))(*obj)[7].__vftable)(
           obj,
           v6,
           v12);
    if ( v4 >= 0 )
      v4 = lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()((IDCompositionAnimation **)&v31[5], (int)v9);
    v12 = (unsigned int)spStoryboard.ptr_;
LABEL_38:
    v21 = 0LL;
    if ( v12 )
    {
      do
      {
        v22 = *((_QWORD *)&v6->__vftable + v21);
        *((_QWORD *)&v6->__vftable + v21) = 0LL;
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        v23 = v9[v21];
        v9[v21] = 0LL;
        if ( v23 )
          v23->Release(v23);
        v21 = (unsigned int)(v21 + 1);
      }
      while ( (unsigned int)v21 < LODWORD(spStoryboard.ptr_) );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExtraData);
    goto LABEL_45;
  }
  return (unsigned int)v4;
}
