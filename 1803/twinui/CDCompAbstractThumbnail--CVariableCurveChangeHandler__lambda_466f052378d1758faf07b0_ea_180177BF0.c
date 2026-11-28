/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x180177BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x180050DC8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800959C8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x18017674C (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     _lambda_466f052378d1758faf07b0052541d127_::operator() @ 0x180176FB8 (_lambda_466f052378d1758faf07b0052541d127_--operator().c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 (__fastcall *v6)(_QWORD *, unsigned int *); // rax
  signed int v7; // r15d
  size_t v8; // rax
  char *v9; // rsi
  size_t v10; // rax
  char *v11; // rax
  char *v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ecx
  unsigned int v15; // r12d
  __int64 v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v18; // rdi
  __int64 v19; // rax
  unsigned int v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-38h]
  GUID v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = *a2;
  v3 = a2;
  v26 = a2;
  v4 = a1;
  v24 = a1;
  v5 = 0;
  v6 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v21 = 0;
  v7 = v6(a2, &v21);
  if ( v7 >= 0 )
  {
    v8 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v8 = -1LL;
    v9 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v10 = -1LL;
    v11 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( !v9 || !v11 )
    {
      v7 = -2147024882;
LABEL_42:
      operator delete(v12);
      operator delete(v9);
      return (unsigned int)v7;
    }
    v25 = 0LL;
    v7 = 0;
    v27 = GUID_NULL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(*v3 + 144LL))(v3, &v25) >= 0 )
    {
      v13 = v25;
      if ( v25 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
        if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v13 + 136LL))(v13, &v22, 0LL) >= 0 )
        {
          v23 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v22, &v23) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23) )
          {
            v27 = *(GUID *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, v28);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
      }
      v4 = v24;
    }
    v14 = v21;
    v15 = 0;
    if ( v21 )
    {
      while ( 1 )
      {
        *(_QWORD *)&v9[8 * v15] = 0LL;
        *(_QWORD *)&v12[8 * v15] = 0LL;
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 56) + 184LL))(*(_QWORD *)(v4 + 56));
          if ( v7 >= 0 )
          {
            v16 = *(_QWORD *)&v27.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)v27.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v17 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12[8 * v15];
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              if ( (**v17)(v17, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v22) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 80LL))(v22, &v27);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            LODWORD(v23) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              v28,
              (struct IDCompositionAnimation **)&v12[8 * v15],
              (int *)&v23,
              (float *)(*(_QWORD *)(v24 + 24) + 4LL * v15));
            v18 = (__int64 *)v28[0];
            v7 = v28[0] == 0 ? 0x8007000E : 0;
            if ( v28[0] )
              v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v28[0])(
                     v28[0],
                     &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     (__int64)&v9[8 * v15]);
            if ( v18 )
            {
              v19 = *v18;
              v28[0] = 0LL;
              (*(void (__fastcall **)(__int64 *))(v19 + 16))(v18);
            }
          }
        }
        v14 = v21;
        if ( ++v15 >= v21 )
          break;
        v4 = v24;
      }
      if ( v7 < 0 )
        goto LABEL_38;
      v3 = v26;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v9, v14);
    if ( v7 >= 0 )
      v7 = lambda_466f052378d1758faf07b0052541d127_::operator()((_QWORD *)(v24 + 40), v12);
    v14 = v21;
LABEL_38:
    if ( v14 )
    {
      do
      {
        SafeRelease<IShellItemArray>(&v9[8 * v5]);
        SafeRelease<IShellItemArray>(&v12[8 * v5++]);
      }
      while ( v5 < v21 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_42;
  }
  return (unsigned int)v7;
}
