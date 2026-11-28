/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_9755e41fc726772f38ef1e621d0fdc68___ @ 0x1801DF838
 * Callers:
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801E0A80 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1754ec6fefc3e7c6ee60370894e48319___ @ 0x1801DEFF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1754ec6fefc3e7c6ee60370894e48319___.c)
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask__lambda_9755e41fc726772f38ef1e621d0fdc68___(
        CWRLObjectWithGITSite *pApp,
        __int64 a2)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  Windows::Internal::TaskApartment v8; // ecx
  Microsoft::WRL::ComPtr<IUnknown> spSite; // [rsp+30h] [rbp-30h] BYREF
  HWND__ *hwndApp; // [rsp+38h] [rbp-28h] BYREF
  CShellChromeControls::_RunAsyncTask::__l25::<lambda_1754ec6fefc3e7c6ee60370894e48319> apartment; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spDefaultAppWindow; // [rsp+98h] [rbp+38h] BYREF

  spDefaultAppWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultAppWindow);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &spDefaultAppWindow);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 303;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v4);
    goto LABEL_12;
  }
  v4 = spDefaultAppWindow.ptr_->GetNativeWindow(spDefaultAppWindow.ptr_, &hwndApp);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 306;
    goto LABEL_5;
  }
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v7 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)a2 + 232LL))(
         a2,
         &spMonitor);
  v5 = v7;
  if ( v7 >= 0 )
  {
    CWRLObjectWithGITSite::_GetGITSitePtr(pApp, (Microsoft::WRL::FtmBase **)&spSite);
    apartment.hwndApp = hwndApp;
    apartment.spMonitor = spMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spMonitor);
    apartment.spSite = spSite;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&apartment.spSite);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_1754ec6fefc3e7c6ee60370894e48319___(v8, &apartment);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&apartment.spSite);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&apartment.spMonitor);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x13Cu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spSite);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x136u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultAppWindow);
  return (unsigned int)v5;
}
