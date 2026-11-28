/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged @ 0x1800E2070
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800C62BC (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E2770 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDComposi.c)
 *     _lambda_5dfff3cf470ee08ebe85a33e22793092_::operator() @ 0x1800E2910 (_lambda_5dfff3cf470ee08ebe85a33e22793092_--operator().c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E29EC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E2A3C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged(
        IStoryboardExtraData *pVariable,
        CDCompositionVariableTransformer *a2)
{
  CDCompositionVariableTransformer_vtbl *v2; // rax
  CDCompositionVariableTransformer *v3; // r15
  IStoryboardExtraData *ptr; // rbx
  signed int v5; // edi
  unsigned __int64 v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rax
  char *v9; // rax
  char *v10; // rsi
  CDCompositionVariableTransformer_vtbl *v11; // rax
  HRESULT (__fastcall *End)(IDCompositionAnimation *, long double, float); // rax
  __int64 v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // r13
  char *v16; // r15
  __int64 v17; // rcx
  IStoryboardExtraData_vtbl *v18; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v19; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v20; // rdi
  int (__fastcall ***v21)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  Microsoft::WRL::Details::ModuleBase *v22; // rcx
  int v23; // xmm6_4
  char v24; // cl
  void **v25; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  __int64 v29; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v30; // rcx
  void (*v31)(void); // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  unsigned int v36; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-51h]
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+48h] [rbp-39h] BYREF
  __int64 v41; // [rsp+50h] [rbp-31h] BYREF
  IStoryboardExtraData_vtbl *v42; // [rsp+58h] [rbp-29h]
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+60h] [rbp-21h]
  _BYTE animationTelemetryGuid[24]; // [rsp+68h] [rbp-19h] OVERLAPPED BYREF
  char v45[16]; // [rsp+80h] [rbp-1h] BYREF

  v2 = a2->__vftable;
  v3 = a2;
  v36 = 0;
  ptr = pVariable;
  spOffsetter.ptr_ = a2;
  spExtraData.ptr_ = pVariable;
  v5 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, unsigned int *))v2->Reset)(a2, &v36);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v6 = -1LL;
    v7 = (char *)operator new[](v6, &std::nothrow);
    v8 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v8 = -1LL;
    v9 = (char *)operator new[](v8, &std::nothrow);
    v10 = v9;
    if ( !v7 || !v9 )
    {
      v5 = -2147024882;
LABEL_45:
      operator delete(v10);
      operator delete(v7);
      return (unsigned int)v5;
    }
    v11 = v3->__vftable;
    v5 = 0;
    v41 = 0LL;
    End = v11[1].End;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    if ( ((int (__fastcall *)(CDCompositionVariableTransformer *, __int64 *))End)(v3, &v41) >= 0 )
    {
      v13 = v41;
      if ( v41 )
      {
        spAnimationInternal.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
        if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *, _QWORD))(*(_QWORD *)v13 + 136LL))(
               v13,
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
                                                                 v45);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((Microsoft::WRL::ComPtr<IStoryboardExtraData> *)&spExtraDataUnknown);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
      }
      ptr = spExtraData.ptr_;
    }
    v14 = v36;
    v15 = 0LL;
    if ( v36 )
    {
      do
      {
        *(_QWORD *)&v7[8 * v15] = 0LL;
        v16 = &v10[8 * v15];
        *(_QWORD *)v16 = 0LL;
        if ( v5 >= 0 )
        {
          v5 = (*((__int64 (__fastcall **)(IStoryboardExtraData_vtbl *, char *))ptr[7].QueryInterface + 23))(
                 ptr[7].__vftable,
                 &v10[8 * v15]);
          if ( v5 >= 0 )
          {
            v17 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v17 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v17 )
            {
              spStoryboard.ptr_ = 0LL;
              v35 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              if ( (**v35)(v35, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spStoryboard) >= 0 )
                ((void (__fastcall *)(IUIAnimationStoryboard2 *, _BYTE *))spStoryboard.ptr_->SetLongestAcceptableDelay)(
                  spStoryboard.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              ptr = spExtraData.ptr_;
            }
            v18 = ptr[3].__vftable;
            v19 = 0LL;
            v42 = v18;
            *(_QWORD *)animationTelemetryGuid = 0LL;
            v20 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *)operator new(0x20uLL, &std::nothrow);
            if ( v20 )
            {
              v21 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v16;
              v22 = Microsoft::WRL::Details::ModuleBase::module_;
              v23 = *((_DWORD *)&v42->QueryInterface + v15);
              v20->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              v20->refcount_ = 1;
              if ( v22 )
                v22->IncrementObjectCount(v22);
              HIDWORD(v20[1].__vftable) = v23;
              v20->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>_vtbl *)CDCompositionVariableTransformer::`vftable';
              LODWORD(v20[1].__vftable) = 1065353216;
              *(_QWORD *)&v20[1].gap8 = v21;
              if ( v21 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *)))(*v21)[1])(v21);
              v19 = v20;
              v24 = 1;
            }
            else
            {
              v24 = 0;
            }
            v5 = v24 == 0 ? 0x8007000E : 0;
            if ( v24 )
            {
              v25 = (void **)&v7[8 * v15];
              QueryInterface = v19->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
                              v19,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v25);
              else
                Interface = QueryInterface(v19, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v25);
              v5 = Interface;
            }
            if ( v19 )
            {
              Release = v19->Release;
              if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v19);
              else
                Release(v19);
            }
          }
        }
        v14 = v36;
        v15 = (unsigned int)(v15 + 1);
        ptr = spExtraData.ptr_;
      }
      while ( (unsigned int)v15 < v36 );
      if ( v5 < 0 )
        goto LABEL_36;
      v3 = spOffsetter.ptr_;
    }
    v5 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, char *, _QWORD))v3->AddRepeat)(v3, v7, v14);
    if ( v5 >= 0 )
      v5 = lambda_5dfff3cf470ee08ebe85a33e22793092_::operator()(
             (IDCompositionAnimation **)&spExtraData.ptr_[5],
             (int)v10);
    v14 = v36;
LABEL_36:
    v29 = 0LL;
    if ( v14 )
    {
      do
      {
        v30 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> **)&v7[8 * v29];
        *(_QWORD *)&v7[8 * v29] = 0LL;
        if ( v30 )
        {
          v31 = (void (*)(void))v30->Release;
          if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v30);
          else
            v31();
        }
        v32 = *(_QWORD *)&v10[8 * v29];
        *(_QWORD *)&v10[8 * v29] = 0LL;
        if ( v32 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        v29 = (unsigned int)(v29 + 1);
      }
      while ( (unsigned int)v29 < v36 );
    }
    v33 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_45;
  }
  return (unsigned int)v5;
}
