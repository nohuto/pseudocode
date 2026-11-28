/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800E1BE0
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800C5F0C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E2770 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDComposi.c)
 *     _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x1800E2974 (_lambda_42a319d466c03f646eff84ae9c7edd7a_--operator().c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E29EC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E2A3C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(
        IStoryboardExtraData *pVariable,
        CDCompositionVariableTransformer *a2)
{
  CDCompositionVariableTransformer_vtbl *v2; // rax
  CDCompositionVariableTransformer *v3; // r15
  IStoryboardExtraData *v4; // rbx
  signed int v5; // edi
  unsigned __int64 v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rax
  char *v9; // rax
  char *v10; // rsi
  ICallingProcessInfo *ptr; // rbx
  unsigned int v12; // ecx
  __int64 v13; // r13
  char *v14; // r15
  __int64 v15; // rcx
  IStoryboardExtraData_vtbl *v16; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v17; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v18; // rdi
  int (__fastcall ***v19)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  Microsoft::WRL::Details::ModuleBase *v20; // rcx
  int v21; // xmm6_4
  char v22; // cl
  void **v23; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  __int64 v27; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *v28; // rcx
  void (*v29)(void); // rax
  __int64 v30; // rcx
  int (__fastcall ***v32)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  unsigned int v33; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-51h]
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v38; // [rsp+50h] [rbp-31h] BYREF
  IStoryboardExtraData_vtbl *v39; // [rsp+58h] [rbp-29h]
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+60h] [rbp-21h]
  _BYTE animationTelemetryGuid[24]; // [rsp+68h] [rbp-19h] OVERLAPPED BYREF
  char v42[16]; // [rsp+80h] [rbp-1h] BYREF

  v2 = a2->__vftable;
  v3 = a2;
  v33 = 0;
  v4 = pVariable;
  spOffsetter.ptr_ = a2;
  spExtraData.ptr_ = pVariable;
  v5 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, unsigned int *))v2->Reset)(a2, &v33);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v6 = -1LL;
    v7 = (char *)operator new[](v6, &std::nothrow);
    v8 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v8 = -1LL;
    v9 = (char *)operator new[](v8, &std::nothrow);
    v10 = v9;
    if ( !v7 || !v9 )
    {
      v5 = -2147024882;
LABEL_50:
      operator delete(v10);
      operator delete(v7);
      return (unsigned int)v5;
    }
    v5 = 0;
    v38.ptr_ = 0LL;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    if ( ((int (__fastcall *)(CDCompositionVariableTransformer *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v3->__vftable[1].End)(
           v3,
           &v38) >= 0 )
    {
      ptr = v38.ptr_;
      if ( v38.ptr_ )
      {
        spAnimationInternal.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
        if ( ((int (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *, _QWORD))ptr->__vftable[4].AddRef)(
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
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((Microsoft::WRL::ComPtr<IStoryboardExtraData> *)&spExtraDataUnknown);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
      }
      v4 = spExtraData.ptr_;
    }
    v12 = v33;
    v13 = 0LL;
    if ( v33 )
    {
      do
      {
        *(_QWORD *)&v7[8 * v13] = 0LL;
        v14 = &v10[8 * v13];
        *(_QWORD *)v14 = 0LL;
        if ( v5 >= 0 )
        {
          v5 = (*((__int64 (__fastcall **)(IStoryboardExtraData_vtbl *, char *))v4[7].QueryInterface + 23))(
                 v4[7].__vftable,
                 &v10[8 * v13]);
          if ( v5 >= 0 )
          {
            v15 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v15 )
            {
              spStoryboard.ptr_ = 0LL;
              v32 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              if ( (**v32)(v32, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spStoryboard) >= 0 )
                ((void (__fastcall *)(IUIAnimationStoryboard2 *, _BYTE *))spStoryboard.ptr_->SetLongestAcceptableDelay)(
                  spStoryboard.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              v4 = spExtraData.ptr_;
            }
            v16 = v4[3].__vftable;
            v17 = 0LL;
            v39 = v16;
            *(_QWORD *)animationTelemetryGuid = 0LL;
            v18 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> *)operator new(0x20uLL, &std::nothrow);
            if ( v18 )
            {
              v19 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v14;
              v20 = Microsoft::WRL::Details::ModuleBase::module_;
              v21 = *((_DWORD *)&v39->QueryInterface + v13);
              v18->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              v18->refcount_ = 1;
              if ( v20 )
                v20->IncrementObjectCount(v20);
              HIDWORD(v18[1].__vftable) = v21;
              v18->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>_vtbl *)CDCompositionVariableTransformer::`vftable';
              LODWORD(v18[1].__vftable) = 1065353216;
              *(_QWORD *)&v18[1].gap8 = v19;
              if ( v19 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *)))(*v19)[1])(v19);
              v17 = v18;
              v22 = 1;
            }
            else
            {
              v22 = 0;
            }
            v5 = v22 == 0 ? 0x8007000E : 0;
            if ( v22 )
            {
              v23 = (void **)&v7[8 * v13];
              QueryInterface = v17->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
                              v17,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v23);
              else
                Interface = QueryInterface(v17, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v23);
              v5 = Interface;
            }
            if ( v17 )
            {
              Release = v17->Release;
              if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v17);
              else
                Release(v17);
            }
          }
        }
        v12 = v33;
        v13 = (unsigned int)(v13 + 1);
        v4 = spExtraData.ptr_;
      }
      while ( (unsigned int)v13 < v33 );
      if ( v5 < 0 )
        goto LABEL_42;
      v3 = spOffsetter.ptr_;
    }
    v5 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, char *, _QWORD))v3->AddRepeat)(v3, v7, v12);
    if ( v5 >= 0 )
      v5 = lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(
             (IDCompositionAnimation **)&spExtraData.ptr_[5],
             (int)v10);
    v12 = v33;
LABEL_42:
    v27 = 0LL;
    if ( v12 )
    {
      do
      {
        v28 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation> **)&v7[8 * v27];
        *(_QWORD *)&v7[8 * v27] = 0LL;
        if ( v28 )
        {
          v29 = (void (*)(void))v28->Release;
          if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v28);
          else
            v29();
        }
        v30 = *(_QWORD *)&v10[8 * v27];
        *(_QWORD *)&v10[8 * v27] = 0LL;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        v27 = (unsigned int)(v27 + 1);
      }
      while ( (unsigned int)v27 < v33 );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    goto LABEL_50;
  }
  return (unsigned int)v5;
}
