/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x180296240
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18028E060 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x18028F8C8 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x18028F97C (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1802914D4 (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180296E04 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x1802978EC (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x18029A6AC (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct IDXGIDevice1 *a8)
{
  struct IDXGIDevice1 *v12; // rbx
  _DWORD *v13; // r14
  int TaskCompletionCategoryFlag; // eax
  unsigned int v15; // ebx
  IUnknown **v17; // rsi
  HRESULT Instance; // eax
  __int64 v19; // rdx
  int GlobalDCompDevice; // eax
  int GlobalDXGIDevice; // eax
  __int64 v22; // rdx
  IUnknown *v23; // rbx
  struct IHostedApplicationFrameWindow *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IDCompositionDesktopDevice *v26; // [rsp+80h] [rbp+30h] BYREF

  v24[1] = (struct IHostedApplicationFrameWindow *)-2LL;
  v12 = a8;
  LOBYTE(a8->lpVtbl) = 0;
  if ( !*(_QWORD *)(a1 + 336) || *(_BYTE *)(a1 + 248) )
  {
    v13 = (_DWORD *)(a1 + 448);
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                   (CAppInstanceView *)a1,
                                   (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(a1 + 448));
    v15 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1670LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)TaskCompletionCategoryFlag);
      return v15;
    }
    v24[0] = 0LL;
    v17 = (IUnknown **)(a1 + 296);
    IUnknown_SetSite(*(IUnknown **)(a1 + 296), (IUnknown *)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
    Instance = ComponentUIHostedActivationManager_CreateInstance((struct IComponentUIHostedActivationManager **)(a1 + 296));
    v15 = Instance;
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetSite(*v17, (IUnknown *)a1);
      v15 = Instance;
      if ( Instance >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice((IUnknown **)a1, &v26);
        v15 = GlobalDCompDevice;
        if ( GlobalDCompDevice >= 0 )
        {
          a8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
          GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)a1, &a8);
          v15 = GlobalDXGIDevice;
          if ( GlobalDXGIDevice >= 0 )
          {
            v23 = *v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
            GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, struct IDCompositionDesktopDevice *, __int64, __int64, _DWORD, struct IDXGIDevice1 *, struct IHostedApplicationFrameWindow **))v23->__vftable[1].QueryInterface)(
                                 v23,
                                 v26,
                                 a2,
                                 2LL,
                                 *v13,
                                 a8,
                                 v24);
            v15 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v17)->__vftable[1].AddRef)(
                                   *v17,
                                   0LL,
                                   a6,
                                   a4,
                                   a3,
                                   a7);
              v15 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = IUnknown_SetSite(*v17, 0LL);
                v15 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, v24[0]);
                  v15 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
                    return 0LL;
                  }
                  v22 = 1688LL;
                }
                else
                {
                  v22 = 1687LL;
                }
              }
              else
              {
                v22 = 1686LL;
              }
            }
            else
            {
              v22 = 1684LL;
            }
          }
          else
          {
            v22 = 1683LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDXGIDevice);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1681LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDCompDevice);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
        goto LABEL_26;
      }
      v19 = 1678LL;
    }
    else
    {
      v19 = 1677LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)Instance);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
    return v15;
  }
  CAppInstanceView::_OnHostedApplicationReactivated((CAppInstanceView *)a1);
  LOBYTE(v12->lpVtbl) = 1;
  return 0LL;
}
