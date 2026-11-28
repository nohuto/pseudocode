/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800C77A0
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800B8EA0 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UICoreApplicationPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UICoreApplicationPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004AD10 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UICoreApplicationPrivate@Core@ApplicationModel@Windows@@@WRL@Mi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB094 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetActiveWindowForCallingThread(HWND__ **hwnd)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> *v2; // rax
  _GUID *v3; // rcx
  int CoreApplicationForCallingProcess; // eax
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  HRESULT CallerTID; // eax
  Windows::ApplicationModel::Core::ICoreApplicationPrivate *ptr; // rbx
  HRESULT v10; // eax
  int v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  Windows::ApplicationModel::Core::ICoreApplicationPrivate *v15; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> coreAppPrivate; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int callerThreadId; // [rsp+50h] [rbp+20h] BYREF
  unsigned int activeWindow; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationView_ApplicationWindow> view_ApplicationWindow; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> view; // [rsp+68h] [rbp+38h] BYREF

  *hwnd = 0LL;
  coreAppPrivate.ptr_ = 0LL;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> >)&coreAppPrivate);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, (void **)&v2->ptr_);
  v5 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CallerTID = CoGetCallerTID(&callerThreadId);
    v5 = CallerTID;
    if ( CallerTID < 0 )
    {
      v6 = CallerTID;
      v7 = 114;
      goto LABEL_19;
    }
    if ( callerThreadId - 1 > 0xFFFFFFFD )
    {
      v5 = -2147023728;
      v7 = 119;
      v6 = -2147023728;
      goto LABEL_19;
    }
    view.ptr_ = 0LL;
    ptr = coreAppPrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    v10 = ptr->GetViewFromThreadId(ptr, callerThreadId, &view.ptr_);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
        v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      goto LABEL_20;
    }
    view_ApplicationWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view_ApplicationWindow);
    v11 = view.ptr_->QueryInterface(
            view.ptr_,
            &GUID_8b09dcbb_1381_4067_8751_faebf8a056f1,
            (void **)&view_ApplicationWindow);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v14 = view_ApplicationWindow.ptr_->GetActiveWindow(view_ApplicationWindow.ptr_, &activeWindow);
      v5 = v14;
      if ( v14 >= 0 )
      {
        if ( activeWindow )
        {
          *hwnd = (HWND__ *)(int)activeWindow;
          v5 = 0;
          goto LABEL_16;
        }
        v5 = -2147023728;
        v13 = 134;
        v12 = -2147023728;
      }
      else
      {
        v12 = v14;
        v13 = 129;
      }
    }
    else
    {
      v12 = v11;
      v13 = 126;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      v12);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view_ApplicationWindow);
    goto LABEL_17;
  }
  v6 = CoreApplicationForCallingProcess;
  v7 = 111;
LABEL_19:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp", v6);
LABEL_20:
  v15 = coreAppPrivate.ptr_;
  if ( coreAppPrivate.ptr_ )
  {
    coreAppPrivate.ptr_ = 0LL;
    v15->Release(v15);
  }
  return v5;
}
