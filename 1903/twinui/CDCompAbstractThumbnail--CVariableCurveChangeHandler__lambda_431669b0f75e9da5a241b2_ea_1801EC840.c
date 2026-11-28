/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged @ 0x1801EC840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801EA1A8 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged(
        IDCompositionAnimation **pVariable,
        IDCompositionAnimation **a2)
{
  IDCompositionAnimation **v2; // r12
  IDCompositionAnimation **obj; // rbx
  int v4; // edi
  unsigned __int64 v5; // rax
  IQueryAssociations **v6; // r15
  unsigned __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  ICallingProcessInfo *ptr; // rbx
  unsigned int v11; // esi
  unsigned int v12; // ecx
  IQueryAssociations **v13; // r12
  _QWORD *v14; // r15
  __int64 v15; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *); // rbx
  CDCompositionVariableTransformer *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // esi
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+28h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v24; // [rsp+40h] [rbp-31h] BYREF
  CAutoArrayMemPtr<IDCompositionAnimation *> rgDCompCurves; // [rsp+48h] [rbp-29h]
  IQueryAssociations **v26; // [rsp+50h] [rbp-21h]
  CAutoArrayMemPtr<IDCompositionAnimation *> rgInnerDCompCurves; // [rsp+58h] [rbp-19h]
  _QWORD *v28; // [rsp+60h] [rbp-11h]
  _BYTE animationTelemetryGuid[24]; // [rsp+68h] [rbp-9h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> result; // [rsp+80h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)animationTelemetryGuid = -2LL;
  v2 = a2;
  rgInnerDCompCurves._obj = a2;
  obj = pVariable;
  rgDCompCurves._obj = pVariable;
  LODWORD(spAnimationInternal.ptr_) = 0;
  v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *))(*a2)[3].__vftable)(
         a2,
         &spAnimationInternal);
  if ( v4 >= 0 )
  {
    v5 = 8LL * LODWORD(spAnimationInternal.ptr_);
    if ( !is_mul_ok(LODWORD(spAnimationInternal.ptr_), 8uLL) )
      v5 = -1LL;
    v6 = (IQueryAssociations **)operator new[](v5, &std::nothrow);
    v26 = v6;
    v7 = 8LL * LODWORD(spAnimationInternal.ptr_);
    if ( !is_mul_ok(LODWORD(spAnimationInternal.ptr_), 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, &std::nothrow);
    v9 = v8;
    v28 = v8;
    if ( v6 && v8 )
    {
      v4 = 0;
      *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
      v24.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      if ( ((int (__fastcall *)(IDCompositionAnimation **, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*v2)[18].__vftable)(
             v2,
             &v24) >= 0
        && v24.ptr_ )
      {
        spExtraData.ptr_ = 0LL;
        ptr = v24.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
        if ( ((int (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *, _QWORD))ptr->__vftable[4].AddRef)(
               ptr,
               &spExtraData,
               0LL) >= 0 )
        {
          spStoryboard.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                      (Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spStoryboard) >= 0
            && ((unsigned int (__fastcall *)(IUIAnimationStoryboard2 *))spStoryboard.ptr_->AddKeyframeAtOffset)(spStoryboard.ptr_) )
          {
            *(_OWORD *)&animationTelemetryGuid[8] = *(_OWORD *)((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> *))spStoryboard.ptr_->AddTransition)(
                                                                 spStoryboard.ptr_,
                                                                 &result);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStoryboard);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
        obj = rgDCompCurves._obj;
      }
      v11 = 0;
      v12 = (unsigned int)spAnimationInternal.ptr_;
      if ( !LODWORD(spAnimationInternal.ptr_) )
        goto LABEL_34;
      v13 = v26;
      while ( 1 )
      {
        v13[v11] = 0LL;
        v14 = &v9[v11];
        *v14 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IDCompositionAnimation *, _QWORD *))obj[7]->__vftable[2].AddCubic)(
                 obj[7],
                 &v9[v11]);
          if ( v4 >= 0 )
          {
            v15 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v15 )
            {
              spExtraData.ptr_ = 0LL;
              v16 = (int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))*v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
              if ( (**v16)(v16, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spExtraData) >= 0 )
                spExtraData.ptr_->__vftable[1].GetAnimationTelemetryGuid(
                  spExtraData.ptr_,
                  (_GUID *)&animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
            }
            LODWORD(spStoryboard.ptr_) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result,
              (IDCompositionAnimation **)&v9[v11],
              (int *)&spStoryboard,
              (float *)(*((_QWORD *)rgDCompCurves._obj + 3) + 4LL * v11));
            v17 = result.ptr_;
            if ( result.ptr_ )
              v4 = result.ptr_->QueryInterface(
                     result.ptr_,
                     &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     (void **)&v13[v11]);
            else
              v4 = -2147024882;
            if ( v17 )
            {
              result.ptr_ = 0LL;
              v17->Release(v17);
            }
          }
        }
        ++v11;
        v12 = (unsigned int)spAnimationInternal.ptr_;
        if ( v11 >= LODWORD(spAnimationInternal.ptr_) )
          break;
        obj = rgDCompCurves._obj;
      }
      v2 = rgInnerDCompCurves._obj;
      v6 = v26;
      if ( v4 >= 0 )
      {
LABEL_34:
        v4 = ((__int64 (__fastcall *)(IDCompositionAnimation **, IQueryAssociations **, _QWORD))(*v2)[7].__vftable)(
               v2,
               v6,
               v12);
        if ( v4 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)rgDCompCurves._obj + 5) + 24LL))(
                  *((_QWORD *)rgDCompCurves._obj + 5),
                  *v9);
          v4 = v18;
          if ( v18 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x357u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              v18);
        }
        v12 = (unsigned int)spAnimationInternal.ptr_;
      }
      v19 = 0;
      if ( v12 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v6[v19]);
          SafeRelease<IShellItemArray>((IQueryAssociations **)&v9[v19++]);
        }
        while ( v19 < LODWORD(spAnimationInternal.ptr_) );
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    }
    else
    {
      v4 = -2147024882;
    }
    v28 = 0LL;
    operator delete[](v9);
    v26 = 0LL;
    operator delete[](v6);
  }
  return (unsigned int)v4;
}
