/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x1800142B4
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800140A0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180160E70 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IImmersiveApplication *a4,
        int *a5)
{
  IUnknown **v8; // rax
  HRESULT v9; // edi
  void *v10; // rbx
  unsigned int i; // esi
  IUnknown **v12; // rax
  bool v13; // bl
  void *v14; // rbx
  __int64 v15; // rax
  IUnknown **v16; // rax
  bool v17; // bl
  __int64 v19; // rbx
  __int64 v20; // rbx
  _BYTE v21[4]; // [rsp+30h] [rbp-81h] BYREF
  int v22; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 v23; // [rsp+38h] [rbp-79h] BYREF
  __int64 v24; // [rsp+40h] [rbp-71h] BYREF
  __int64 v25; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-61h] BYREF
  __int64 v27; // [rsp+58h] [rbp-59h] BYREF
  __int64 v28; // [rsp+60h] [rbp-51h] BYREF
  void *v29; // [rsp+68h] [rbp-49h] BYREF
  void *v30; // [rsp+70h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-39h] BYREF
  int v32; // [rsp+80h] [rbp-31h] BYREF
  int v33; // [rsp+84h] [rbp-2Dh] BYREF
  struct IImmersiveApplication *v34; // [rsp+88h] [rbp-29h] BYREF
  const unsigned __int16 *v35; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v36[32]; // [rsp+98h] [rbp-19h] BYREF

  v34 = a4;
  v35 = a2;
  ppvOut = 0LL;
  *a5 = 1;
  v28 = 0LL;
  v26 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v25);
  v9 = IUnknown_QueryService(
         *v8,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v28);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v26);
  }
  for ( i = 0; v9 >= 0 && i < v26; ++i )
  {
    v24 = 0LL;
    v25 = 0LL;
    v23 = 0LL;
    v19 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v19 + 32LL))(
           v19,
           i,
           &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
           &v24);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 216LL))(v24, &v32);
      if ( v9 >= 0 )
      {
        if ( v32 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v24, &v25) >= 0 )
          {
            v20 = v25;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v23);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, int *))(*(_QWORD *)v23 + 104LL))(
                     v23,
                     v34,
                     &v33);
              if ( v9 >= 0 && !v33 )
              {
                v27 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
                       v23,
                       &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
                       &v27);
                if ( v9 >= 0 )
                {
                  v22 = 0;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v27 + 32LL))(v27, a3, &v22);
                  if ( v9 >= 0 )
                  {
                    if ( v22 )
                    {
                      *a5 = 0;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v30);
  v12 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v34);
  v13 = IUnknown_QueryService(
          *v12,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          &v30) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  if ( v13 )
  {
    v14 = v30;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v36, &v35);
    if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v14 + 64LL))(v14, *(_QWORD *)(v15 + 24), v21) >= 0 )
    {
      if ( v21[0] )
        *a5 = 0;
    }
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v16 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v35);
  v17 = IUnknown_QueryService(
          *v16,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &v29) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  if ( v17 )
  {
    v22 = 0;
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v29 + 128LL))(v29, a2, &v22) >= 0 )
    {
      if ( v22 )
        *a5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
