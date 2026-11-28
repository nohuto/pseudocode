/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_838fd1621ad6edf2cd1d223fa5046c55_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801CDAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AA574 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180120290 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801CB1A4 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_838fd1621ad6edf2cd1d223fa5046c55_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // rbx
  int v4; // edi
  size_t v5; // rax
  __int64 *v6; // r15
  size_t v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 *v13; // r12
  _QWORD *v14; // r15
  __int64 v15; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v21; // [rsp+28h] [rbp-49h] BYREF
  __int64 v22; // [rsp+30h] [rbp-41h] BYREF
  __int64 v23; // [rsp+38h] [rbp-39h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h] BYREF
  __int64 v25; // [rsp+48h] [rbp-29h]
  __int64 *v26; // [rsp+50h] [rbp-21h]
  __int64 v27; // [rsp+58h] [rbp-19h]
  _QWORD *v28; // [rsp+60h] [rbp-11h]
  __int64 v29; // [rsp+68h] [rbp-9h]
  GUID v30; // [rsp+70h] [rbp-1h] BYREF
  __int64 v31[2]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v29 = -2LL;
  v2 = a2;
  v27 = a2;
  v3 = a1;
  v25 = a1;
  v21 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v5 = -1LL;
    v6 = (__int64 *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v6;
    v7 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v28 = v8;
    if ( v6 && v8 )
    {
      v4 = 0;
      v30 = GUID_NULL;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL))(v2, &v24) >= 0 && v24 )
      {
        v22 = 0LL;
        v10 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 136LL))(v10, &v22, 0LL) >= 0 )
        {
          v23 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v22, &v23) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23) )
          {
            v30 = *(GUID *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, v31);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v3 = v25;
      }
      v11 = 0;
      v12 = v21;
      if ( !v21 )
        goto LABEL_34;
      v13 = v26;
      while ( 1 )
      {
        v13[v11] = 0LL;
        v14 = &v9[v11];
        *v14 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v3 + 56) + 184LL))(
                 *(_QWORD *)(v3 + 56),
                 &v9[v11]);
          if ( v4 >= 0 )
          {
            v15 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v15 )
            {
              v22 = 0LL;
              v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              if ( (**v16)(v16, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v22) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 80LL))(v22, &v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            LODWORD(v23) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              v31,
              (struct IDCompositionAnimation **)&v9[v11],
              (int *)&v23,
              (float *)(*(_QWORD *)(v25 + 24) + 4LL * v11));
            v17 = v31[0];
            if ( v31[0] )
              v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v31[0])(
                     v31[0],
                     &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     (__int64)&v13[v11]);
            else
              v4 = -2147024882;
            if ( v17 )
            {
              v31[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
        ++v11;
        v12 = v21;
        if ( v11 >= v21 )
          break;
        v3 = v25;
      }
      v2 = v27;
      v6 = v26;
      if ( v4 >= 0 )
      {
LABEL_34:
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v12);
        if ( v4 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v25 + 40) + 24LL))(*(_QWORD *)(v25 + 40), *v9);
          v4 = v18;
          if ( v18 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x357,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              (const char *)(unsigned int)v18);
        }
        v12 = v21;
      }
      v19 = 0;
      if ( v12 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v6[v19]);
          SafeRelease<IShellItemArray>(&v9[v19++]);
        }
        while ( v19 < v21 );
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
