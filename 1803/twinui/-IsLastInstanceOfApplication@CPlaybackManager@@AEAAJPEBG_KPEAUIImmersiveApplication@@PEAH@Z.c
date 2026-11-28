/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x18000F418
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000F2B0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180007650 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
  RTL_SRWLOCK *v14; // rbx
  HSTRING v15; // rdx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, HSTRING, bool *); // rax
  int v17; // eax
  IUnknown **v18; // rax
  bool v19; // bl
  __int64 v21; // rbx
  __int64 v22; // rbx
  unsigned __int8 v23[4]; // [rsp+30h] [rbp-81h] BYREF
  int v24; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 v25; // [rsp+38h] [rbp-79h] BYREF
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  __int64 v27; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h] BYREF
  __int64 v30; // [rsp+60h] [rbp-51h] BYREF
  void *v31; // [rsp+68h] [rbp-49h] BYREF
  CShellExperienceDispatcher *v32; // [rsp+70h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-39h] BYREF
  int v34; // [rsp+80h] [rbp-31h] BYREF
  int v35; // [rsp+84h] [rbp-2Dh] BYREF
  struct IImmersiveApplication *v36; // [rsp+88h] [rbp-29h] BYREF
  const unsigned __int16 *v37; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v38[32]; // [rsp+98h] [rbp-19h] BYREF

  v36 = a4;
  v37 = a2;
  ppvOut = 0LL;
  *a5 = 1;
  v30 = 0LL;
  v28 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v27);
  v9 = IUnknown_QueryService(
         *v8,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v30);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v28);
  }
  for ( i = 0; v9 >= 0 && i < v28; ++i )
  {
    v26 = 0LL;
    v27 = 0LL;
    v25 = 0LL;
    v21 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL))(
           v21,
           i,
           &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
           &v26);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 216LL))(v26, &v34);
      if ( v9 >= 0 )
      {
        if ( v34 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v26, &v27) >= 0 )
          {
            v22 = v27;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v25);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, int *))(*(_QWORD *)v25 + 104LL))(
                     v25,
                     v36,
                     &v35);
              if ( v9 >= 0 && !v35 )
              {
                v29 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v25)(
                       v25,
                       &GUID_068fc85a_d4d0_45b0_ab39_311de750a277,
                       &v29);
                if ( v9 >= 0 )
                {
                  v24 = 0;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v29 + 32LL))(v29, a3, &v24);
                  if ( v9 >= 0 )
                  {
                    if ( v24 )
                    {
                      *a5 = 0;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v12 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v36);
  v13 = IUnknown_QueryService(
          *v12,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          (void **)&v32) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
  if ( v13 )
  {
    v14 = (RTL_SRWLOCK *)v32;
    v15 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v38, &v37) + 24);
    v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING, bool *))*((_QWORD *)v14->Ptr + 8);
    v17 = v16 == CShellExperienceDispatcher::IsRegisteredApp
        ? CShellExperienceDispatcher::IsRegisteredApp(v14, v15, (bool *)v23)
        : v16(v14, v15, (bool *)v23);
    if ( v17 >= 0 && v23[0] )
      *a5 = 0;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v18 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v37);
  v19 = IUnknown_QueryService(
          *v18,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &v31) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
  if ( v19 )
  {
    v24 = 0;
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v31 + 128LL))(v31, a2, &v24) >= 0 )
    {
      if ( v24 )
        *a5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return (unsigned int)v9;
}
