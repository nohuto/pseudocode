/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::OnCurveChanged @ 0x18004FA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800501A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050210 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDComposi.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x180050DC8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800959C8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r12
  __int64 (__fastcall *v6)(_QWORD *, unsigned int *); // rax
  __int64 result; // rax
  unsigned __int64 v8; // rax
  char *v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  int v14; // r15d
  int (__fastcall *v15)(_QWORD *, __int64 *); // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r15
  _DWORD *v19; // rax
  _DWORD *v20; // rbx
  int v21; // xmm6_4
  __int64 v22; // r14
  struct Microsoft::WRL::Details::ModuleBase *v23; // rcx
  char *v24; // r8
  __int64 (__fastcall *v25)(_DWORD *, GUID *, char *); // rax
  int Interface; // eax
  void (__fastcall *v27)(_DWORD *); // rax
  __int64 v28; // rbx
  int v29; // eax
  unsigned int i; // r14d
  __int64 v31; // rcx
  void (*v32)(void); // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v36; // [rsp+20h] [rbp-49h] BYREF
  __int64 v37; // [rsp+28h] [rbp-41h] BYREF
  __int64 v38; // [rsp+30h] [rbp-39h]
  __int64 v39; // [rsp+38h] [rbp-31h] BYREF
  __int64 v40; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-21h]
  GUID v42; // [rsp+50h] [rbp-19h] BYREF
  char v43[16]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *a2;
  v3 = a2;
  v41 = a2;
  v4 = a1;
  v38 = a1;
  v5 = 0LL;
  v6 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v36 = 0;
  result = v6(a2, &v36);
  if ( (int)result >= 0 )
  {
    v8 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v8 = -1LL;
    v9 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v10 = -1LL;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( !v9 || !v11 )
    {
      v14 = -2147024882;
LABEL_42:
      operator delete(v12);
      operator delete(v9);
      return (unsigned int)v14;
    }
    v13 = *v3;
    v14 = 0;
    v40 = 0LL;
    v15 = *(int (__fastcall **)(_QWORD *, __int64 *))(v13 + 144);
    v42 = GUID_NULL;
    if ( v15(v3, &v40) >= 0 )
    {
      v16 = v40;
      if ( v40 )
      {
        v37 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
        if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v16 + 136LL))(v16, &v37, 0LL) >= 0 )
        {
          v39 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v37, &v39) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v39 + 32LL))(v39) )
          {
            v42 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 24LL))(v39, v43);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v39);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      }
      v4 = v38;
    }
    if ( v36 )
    {
      do
      {
        *(_QWORD *)&v9[8 * v5] = 0LL;
        v12[v5] = 0LL;
        if ( v14 >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v4 + 56) + 184LL))(
                  *(_QWORD *)(v4 + 56),
                  &v12[v5]);
          if ( v14 >= 0 )
          {
            v17 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v17 = *(_QWORD *)v42.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v17 )
            {
              v35 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v12[v5];
              v37 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
              if ( (**v35)(v35, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v37) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 80LL))(v37, &v42);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
              v4 = v38;
            }
            v18 = *(_QWORD *)(v4 + 24);
            v19 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v20 = v19;
            if ( !v19 )
              goto LABEL_55;
            v21 = *(_DWORD *)(v18 + 4 * v5);
            v22 = v12[v5];
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v19);
            v23 = Microsoft::WRL::Details::ModuleBase::module_;
            *(_QWORD *)v20 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
            if ( v23 )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v23 + 8LL))(v23);
            v20[5] = v21;
            *(_QWORD *)v20 = &CDCompositionVariableTransformer::`vftable';
            v20[4] = 1065353216;
            *((_QWORD *)v20 + 3) = v22;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
            if ( v20 )
            {
              v24 = &v9[8 * v5];
              v25 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, char *))v20;
              if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
                              v20,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v24);
              else
                Interface = v25(v20, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v24);
              v14 = Interface;
              v27 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v20 + 16LL);
              if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v20);
              else
                v27(v20);
            }
            else
            {
LABEL_55:
              v14 = -2147024882;
            }
          }
        }
        v4 = v38;
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < v36 );
      if ( v14 < 0 )
        goto LABEL_33;
      v3 = v41;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v9, v36);
    if ( v14 >= 0 )
    {
      v28 = v38;
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v38 + 40) + 24LL))(*(_QWORD *)(v38 + 40), *v12);
      v14 = v29;
      if ( v29 < 0
        || (v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v28 + 40) + 40LL))(
                    *(_QWORD *)(v28 + 40),
                    v12[1]),
            v14 = v29,
            v29 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          795LL,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v29);
      }
    }
LABEL_33:
    for ( i = 0; i < v36; ++i )
    {
      v31 = *(_QWORD *)&v9[8 * i];
      *(_QWORD *)&v9[8 * i] = 0LL;
      if ( v31 )
      {
        v32 = *(void (**)(void))(*(_QWORD *)v31 + 16LL);
        if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v31);
        else
          v32();
      }
      v33 = v12[i];
      v12[i] = 0LL;
      if ( v33 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    goto LABEL_42;
  }
  return result;
}
