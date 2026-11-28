/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180181230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FD14 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18018040C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        HostedApplicationExperienceManager *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  int v6; // ebx
  int v7; // eax
  bool v8; // r8
  unsigned int v9; // edx
  HRESULT v10; // r9d
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUAPViewWrapper> uapWrapper; // [rsp+78h] [rbp+20h] BYREF

  uapWrapper.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uapWrapper);
  v6 = view->QueryInterface(view, &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f, (void **)&uapWrapper);
  if ( v6 >= 0 )
  {
    CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
    v7 = args->get_EventType(args, &eventType);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 540;
LABEL_12:
      v10 = v7;
      goto LABEL_13;
    }
    if ( eventType )
    {
      if ( eventType == ViewEventType_ViewDestroyed )
      {
        v6 = HostedApplicationExperienceManager::HandleViewDestroyed(this, view, v8);
        if ( v6 == -2147023728 )
        {
          v6 = -2147023728;
LABEL_15:
          CBaseRPCTimeout::Disarm(&rpcTimeout);
          goto LABEL_16;
        }
        if ( v6 < 0 )
        {
          v10 = v6;
          v9 = 553;
LABEL_13:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v9,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v10);
          goto LABEL_15;
        }
      }
    }
    else
    {
      v7 = HostedApplicationExperienceManager::HandleViewCreated(this, (_RTL_SRWLOCK *)view, args);
      v6 = v7;
      if ( v7 < 0 )
      {
        v9 = 545;
        goto LABEL_12;
      }
    }
    v6 = 0;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uapWrapper);
  return (unsigned int)v6;
}
