/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180123A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x18012259C (Windows--Internal--ComTaskPool--QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012449C (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1803D52D4 (--$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Ch.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, struct IImmersiveApplication *a2, int a3)
{
  void **v6; // rax
  bool v7; // bl
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-30h] BYREF
  struct IImmersiveApplication *v14; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveApplication *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IImmersiveApplication *v19; // [rsp+70h] [rbp+20h] BYREF
  int v20; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 136), (void **)&v19);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  if ( v7
    && (*(int (__fastcall **)(void *, struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 64LL))(
         ppvOut,
         a2,
         &v19) >= 0 )
  {
    v13 = (int)v19;
    v20 = a3;
    v16 = a2;
    ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar<IImmersiveApplication * &,int &,enum CHROME_CONTROLS_SOURCE &>(
      &v16,
      &v13,
      &v20);
  }
  v8 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    v10 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)a2 + 232LL))(
            a2,
            &v14);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v19 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
      v16 = v14;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
      v17[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___(v11, &v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          101LL,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      87LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
