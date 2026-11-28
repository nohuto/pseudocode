/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800504B0
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x18004A3FC (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?GetAnimationType@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AW4DCompThumbnailAnimation@@XZ @ 0x180043A30 (-GetAnimationType@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA-AW4DCompThumbnailAnimation@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004F940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800501A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050210 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDComposi.c)
 *     _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x180050CC0 (_lambda_42a319d466c03f646eff84ae9c7edd7a_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x180050DC8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rsi
  __int64 v4; // r12
  __int64 (__fastcall *v5)(_QWORD *, unsigned int *); // rax
  signed int v6; // r15d
  unsigned __int64 v7; // rax
  char *v8; // r14
  unsigned __int64 v9; // rax
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rax
  int (__fastcall *v13)(_QWORD *, __int64 *); // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, const GUID *, __int64 *); // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64); // rax
  int AnimationType; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 (__fastcall ***v22)(__int64, GUID *, char *); // rsi
  __int64 v23; // r13
  volatile int *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r15
  _DWORD *v27; // rax
  __int64 v28; // r12
  _DWORD *v29; // rbx
  int v30; // xmm6_4
  __int64 v31; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v32; // rcx
  char *v33; // r8
  __int64 (__fastcall *v34)(__int64, GUID *, char *); // rax
  signed int Interface; // eax
  __int64 (__fastcall *v36)(__int64, volatile int *); // rax
  unsigned int v37; // ebx
  __int64 v38; // rcx
  void (*v39)(void); // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  int (__fastcall ***v43)(_QWORD, GUID *, _QWORD ***); // rbx
  unsigned int v44; // [rsp+28h] [rbp-49h] BYREF
  __int64 v45; // [rsp+30h] [rbp-41h] BYREF
  __int64 (__fastcall ***v46)(__int64, const GUID *, __int64 *); // [rsp+38h] [rbp-39h] BYREF
  __int64 v47; // [rsp+40h] [rbp-31h] BYREF
  __int64 v48; // [rsp+48h] [rbp-29h]
  _QWORD *v49; // [rsp+50h] [rbp-21h]
  GUID v50; // [rsp+58h] [rbp-19h] BYREF
  char v51[16]; // [rsp+68h] [rbp-9h] BYREF

  v2 = *a2;
  v3 = a2;
  v49 = a2;
  v4 = a1;
  v48 = a1;
  v5 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v44 = 0;
  v6 = v5(a2, &v44);
  if ( v6 >= 0 )
  {
    v7 = 8LL * v44;
    if ( !is_mul_ok(v44, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 8LL * v44;
    if ( !is_mul_ok(v44, 8uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v6 = -2147024882;
LABEL_55:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v6;
    }
    v12 = *v3;
    v47 = 0LL;
    v6 = 0;
    v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v12 + 144);
    v50 = GUID_NULL;
    if ( v13(v3, &v47) >= 0 )
    {
      v14 = v47;
      if ( v47 )
      {
        v46 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
        if ( (*(int (__fastcall **)(__int64, _QWORD ***, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, &v46, 0LL) >= 0 )
        {
          v45 = 0LL;
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v45);
          v15 = **v46;
          if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::QueryInterface )
            v16 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::QueryInterface(
                    (__int64)v46,
                    &GUID_98180884_82b1_4114_831c_6f208f7718e7,
                    &v45);
          else
            v16 = v15((__int64)v46, &GUID_98180884_82b1_4114_831c_6f208f7718e7, &v45);
          if ( v16 >= 0 )
          {
            v17 = v45;
            v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL);
            if ( v18 == CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationType )
            {
              AnimationType = CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationType(v45);
            }
            else
            {
              AnimationType = v18(v45);
              v17 = v45;
            }
            if ( AnimationType )
              v50 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 24LL))(v17, v51);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v45);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
      }
    }
    v20 = v44;
    v21 = 0;
    LODWORD(v45) = 0;
    if ( v44 )
    {
      do
      {
        v22 = 0LL;
        v23 = v21;
        *(_QWORD *)&v8[8 * v21] = 0LL;
        v24 = (volatile int *)&v11[8 * v21];
        *(_QWORD *)v24 = 0LL;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 56) + 184LL))(*(_QWORD *)(v4 + 56));
          v21 = v45;
          if ( v6 >= 0 )
          {
            v25 = *(_QWORD *)&v50.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v50.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v25 = *(_QWORD *)v50.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v25 )
            {
              v43 = *(int (__fastcall ****)(_QWORD, GUID *, _QWORD ***))&v11[8 * v23];
              v46 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              if ( (**v43)(v43, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v46) >= 0 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *), GUID *))(*v46)[10])(
                  v46,
                  &v50);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            }
            v26 = *(_QWORD *)(v4 + 24);
            v27 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v28 = 0LL;
            v29 = v27;
            if ( v27 )
            {
              v30 = *(_DWORD *)(v26 + 4 * v23);
              v31 = *(_QWORD *)&v11[8 * v23];
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v27);
              v32 = Microsoft::WRL::Details::ModuleBase::module_;
              *(_QWORD *)v29 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( v32 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v32 + 8LL))(v32);
              v29[5] = v30;
              *(_QWORD *)v29 = &CDCompositionVariableTransformer::`vftable';
              v29[4] = 1065353216;
              *((_QWORD *)v29 + 3) = v31;
              if ( v31 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
              v22 = (__int64 (__fastcall ***)(__int64, GUID *, char *))v29;
              v28 = (__int64)v29;
            }
            v6 = v28 == 0 ? 0x8007000E : 0;
            if ( v28 )
            {
              v33 = &v8[8 * v23];
              v34 = **v22;
              if ( (char *)v34 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
                              v28,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v33);
              else
                Interface = v34(v28, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v33);
              v6 = Interface;
            }
            if ( v28 )
            {
              v36 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v28 + 16LL);
              if ( v36 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(
                  v28,
                  v24);
              else
                ((void (__fastcall *)(__int64))v36)(v28);
            }
            v21 = v45;
            v4 = v48;
          }
        }
        v20 = v44;
        LODWORD(v45) = ++v21;
      }
      while ( v21 < v44 );
      if ( v6 < 0 )
        goto LABEL_46;
      v3 = v49;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v8, v20);
    if ( v6 >= 0 )
      v6 = lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(v4 + 40, v11);
    v20 = v44;
LABEL_46:
    v37 = 0;
    if ( v20 )
    {
      do
      {
        v38 = *(_QWORD *)&v8[8 * v37];
        *(_QWORD *)&v8[8 * v37] = 0LL;
        if ( v38 )
        {
          v39 = *(void (**)(void))(*(_QWORD *)v38 + 16LL);
          if ( (char *)v39 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(
              v38,
              v24);
          else
            v39();
        }
        v40 = *(_QWORD *)&v11[8 * v37];
        *(_QWORD *)&v11[8 * v37] = 0LL;
        if ( v40 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        ++v37;
      }
      while ( v37 < v44 );
    }
    v41 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    goto LABEL_55;
  }
  return (unsigned int)v6;
}
