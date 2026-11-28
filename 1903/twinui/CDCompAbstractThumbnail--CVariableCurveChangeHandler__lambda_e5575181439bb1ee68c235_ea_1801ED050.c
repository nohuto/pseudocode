/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged @ 0x1801ED050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801EA1A8 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged(
        IUIAnimationStoryboard2 *pVariable,
        IDCompositionAnimation **a2)
{
  IDCompositionAnimation **v2; // r12
  IUIAnimationStoryboard2 *v3; // r13
  int v4; // edi
  unsigned __int64 v5; // rax
  _QWORD *v6; // r15
  unsigned __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  IDCompositionAnimation **obj; // rbx
  __int64 v11; // rsi
  unsigned int ptr; // ecx
  _QWORD *v13; // r12
  IUIAnimationStoryboard2 *v14; // rbx
  _QWORD *v15; // r15
  __int64 v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *); // rbx
  CDCompositionVariableTransformer *v18; // rbx
  __int64 v19; // rsi
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+28h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> > p; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+40h] [rbp-31h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgDCompCurves; // [rsp+48h] [rbp-29h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-21h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgInnerDCompCurves; // [rsp+58h] [rbp-19h]
  _QWORD *v28; // [rsp+60h] [rbp-11h]
  _BYTE animationTelemetryGuid[24]; // [rsp+68h] [rbp-9h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> result; // [rsp+80h] [rbp+Fh] BYREF

  *(_QWORD *)animationTelemetryGuid = -2LL;
  v2 = a2;
  rgInnerDCompCurves._obj = a2;
  v3 = pVariable;
  spStoryboard.ptr_ = pVariable;
  LODWORD(spAnimationInternal.ptr_) = 0;
  v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *))(*a2)[3].__vftable)(
         a2,
         &spAnimationInternal);
  if ( v4 >= 0 )
  {
    v5 = 8LL * LODWORD(spAnimationInternal.ptr_);
    if ( !is_mul_ok(LODWORD(spAnimationInternal.ptr_), 8uLL) )
      v5 = -1LL;
    v6 = operator new[](v5, &std::nothrow);
    v26 = v6;
    v7 = 8LL * LODWORD(spAnimationInternal.ptr_);
    if ( !is_mul_ok(LODWORD(spAnimationInternal.ptr_), 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, &std::nothrow);
    v9 = v8;
    v28 = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_43:
      v28 = 0LL;
      operator delete[](v9);
      v26 = 0LL;
      operator delete[](v6);
      return (unsigned int)v4;
    }
    v4 = 0;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    rgDCompCurves._obj = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rgDCompCurves);
    if ( ((int (__fastcall *)(IDCompositionAnimation **, CAutoArrayMemPtr<IDCompositionAnimation *> *))(*v2)[18].__vftable)(
           v2,
           &rgDCompCurves) >= 0
      && rgDCompCurves._obj )
    {
      spExtraData.ptr_ = 0LL;
      obj = rgDCompCurves._obj;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
      if ( ((int (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IStoryboardExtraData> *, _QWORD))(*obj)[17].__vftable)(
             obj,
             &spExtraData,
             0LL) >= 0 )
      {
        p.ptr_ = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                    (Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&p) >= 0
          && ((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IStoryboardExtraData> *))p.ptr_->ptr_[4].__vftable)(p.ptr_) )
        {
          *(_OWORD *)&animationTelemetryGuid[8] = *(_OWORD *)((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IStoryboardExtraData> *, Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> *))p.ptr_->ptr_[3].__vftable)(
                                                               p.ptr_,
                                                               &result);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
    }
    v11 = 0LL;
    ptr = (unsigned int)spAnimationInternal.ptr_;
    if ( LODWORD(spAnimationInternal.ptr_) )
    {
      v13 = v26;
      v14 = spStoryboard.ptr_;
      do
      {
        v13[v11] = 0LL;
        v15 = &v9[v11];
        *v15 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*((__int64 (__fastcall **)(IUIAnimationStoryboard2_vtbl *, _QWORD *))v14[7].QueryInterface + 23))(
                 v14[7].__vftable,
                 &v9[v11]);
          if ( v4 >= 0 )
          {
            v16 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              spExtraData.ptr_ = 0LL;
              v17 = (int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))*v15;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
              if ( (**v17)(v17, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spExtraData) >= 0 )
                spExtraData.ptr_->__vftable[1].GetAnimationTelemetryGuid(
                  spExtraData.ptr_,
                  (_GUID *)&animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
            }
            LODWORD(p.ptr_) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result,
              (IDCompositionAnimation **)&v9[v11],
              (int *)&p,
              (float *)spStoryboard.ptr_[3].__vftable + v11);
            v18 = result.ptr_;
            if ( result.ptr_ )
              v4 = result.ptr_->QueryInterface(
                     result.ptr_,
                     &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     (void **)&v13[v11]);
            else
              v4 = -2147024882;
            if ( v18 )
            {
              result.ptr_ = 0LL;
              v18->Release(v18);
            }
            v14 = spStoryboard.ptr_;
          }
        }
        v11 = (unsigned int)(v11 + 1);
        ptr = (unsigned int)spAnimationInternal.ptr_;
      }
      while ( (unsigned int)v11 < LODWORD(spAnimationInternal.ptr_) );
      v2 = rgInnerDCompCurves._obj;
      v6 = v26;
      if ( v4 < 0 )
        goto LABEL_39;
      v3 = spStoryboard.ptr_;
    }
    v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, void *, _QWORD))(*v2)[7].__vftable)(v2, v6, ptr);
    if ( v4 >= 0 )
    {
      v4 = (*((__int64 (__fastcall **)(IUIAnimationStoryboard2_vtbl *, _QWORD))v3[5].QueryInterface + 3))(
             v3[5].__vftable,
             *v9);
      if ( v4 >= 0 )
        v4 = (*((__int64 (__fastcall **)(IUIAnimationStoryboard2_vtbl *, _QWORD))v3[5].QueryInterface + 5))(
               v3[5].__vftable,
               v9[1]);
    }
    ptr = (unsigned int)spAnimationInternal.ptr_;
LABEL_39:
    v19 = 0LL;
    if ( ptr )
    {
      do
      {
        SafeRelease<IShellItemArray>((IQueryAssociations **)&v6[v19]);
        SafeRelease<IShellItemArray>((IQueryAssociations **)&v9[v19]);
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < LODWORD(spAnimationInternal.ptr_) );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rgDCompCurves);
    goto LABEL_43;
  }
  return (unsigned int)v4;
}
