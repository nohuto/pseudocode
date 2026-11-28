/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A9D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AA574 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_862499b61e6b9d955eaf8ecd0954aa47_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  unsigned int v4; // r15d
  int v5; // edi
  unsigned __int64 v6; // rax
  char *v7; // r12
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, char *); // rdi
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  _DWORD *v17; // rsi
  int v18; // xmm6_4
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rdi
  int v20; // eax
  unsigned int i; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // rbx
  int (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rbx
  int v28[2]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v29; // [rsp+30h] [rbp-81h] BYREF
  __int64 v30; // [rsp+38h] [rbp-79h] BYREF
  __int64 v31; // [rsp+40h] [rbp-71h] BYREF
  __int64 v32; // [rsp+48h] [rbp-69h] BYREF
  char *v33; // [rsp+50h] [rbp-61h]
  _DWORD *v34; // [rsp+58h] [rbp-59h]
  __int64 v35; // [rsp+60h] [rbp-51h]
  __int64 v36; // [rsp+68h] [rbp-49h]
  char *v37; // [rsp+70h] [rbp-41h]
  __int64 v38; // [rsp+78h] [rbp-39h]
  _QWORD *v39; // [rsp+80h] [rbp-31h]
  char *v40; // [rsp+88h] [rbp-29h]
  __int64 v41; // [rsp+90h] [rbp-21h]
  GUID v42; // [rsp+98h] [rbp-19h] BYREF
  char v43[16]; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v41 = -2LL;
  v2 = a2;
  v38 = a2;
  v3 = a1;
  v35 = a1;
  v4 = 0;
  v28[0] = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, v28);
  if ( v5 >= 0 )
  {
    v6 = 8LL * (unsigned int)v28[0];
    if ( !is_mul_ok((unsigned int)v28[0], 8uLL) )
      v6 = -1LL;
    v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v33 = v7;
    v40 = v7;
    v8 = 8LL * (unsigned int)v28[0];
    if ( !is_mul_ok((unsigned int)v28[0], 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    v39 = v9;
    if ( !v7 || !v9 )
    {
      v5 = -2147024882;
LABEL_40:
      v39 = 0LL;
      operator delete[](v10);
      v40 = 0LL;
      operator delete[](v7);
      return (unsigned int)v5;
    }
    v5 = 0;
    v42 = GUID_NULL;
    v29 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL))(v2, &v29) >= 0 && v29 )
    {
      v31 = 0LL;
      v26 = v29;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v26 + 136LL))(v26, &v31, 0LL) >= 0 )
      {
        v30 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v31, &v30) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30) )
        {
          v42 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 24LL))(v30, v43);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    if ( v28[0] )
    {
      do
      {
        v37 = &v7[8 * v4];
        *(_QWORD *)v37 = 0LL;
        v11 = &v10[v4];
        *v11 = 0LL;
        if ( v5 >= 0 )
        {
          v12 = v35;
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v35 + 56) + 184LL))(
                 *(_QWORD *)(v35 + 56),
                 &v10[v4]);
          if ( v5 >= 0 )
          {
            v13 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v13 = *(_QWORD *)v42.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v13 )
            {
              v32 = 0LL;
              v27 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              if ( (**v27)(v27, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v32) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v32 + 80LL))(v32, &v42);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            }
            v36 = *(_QWORD *)(v12 + 24);
            v14 = 0LL;
            v34 = 0LL;
            v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v16 = v15;
            v17 = 0LL;
            if ( v15 )
            {
              v18 = *(_DWORD *)(v36 + 4LL * v4);
              v19 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v11;
              v15[3] = 1;
              *(_QWORD *)v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v16 = &CDCompositionVariableTransformer::`vftable';
              v16[4] = 1065353216;
              v16[5] = v18;
              *((_QWORD *)v16 + 3) = v19;
              if ( v19 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v19)[1])(v19);
              v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))v16;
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
        v7 = v33;
      }
      while ( v4 < v28[0] );
      if ( v5 < 0 )
        goto LABEL_32;
      v2 = v38;
      v3 = v35;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v7, (unsigned int)v28[0]);
    if ( v5 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 24LL))(*(_QWORD *)(v3 + 40), *v10);
      v5 = v20;
      if ( v20 < 0
        || (v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 40LL))(
                    *(_QWORD *)(v3 + 40),
                    v10[1]),
            v5 = v20,
            v20 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x337,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v20);
      }
    }
LABEL_32:
    for ( i = 0; i < v28[0]; ++i )
    {
      v22 = *(_QWORD *)&v7[8 * i];
      *(_QWORD *)&v7[8 * i] = 0LL;
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      v23 = v10[i];
      v10[i] = 0LL;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_40;
  }
  return (unsigned int)v5;
}
