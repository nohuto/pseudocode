/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180137970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1801353CC (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180136210 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801368F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uapWrapper);
  v6 = view->QueryInterface(view, &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f, (void **)&uapWrapper);
  if ( v6 >= 0 )
  {
    if ( dword_1805D9DA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 64LL) )
    {
      Init_thread_header(&dword_1805D9DA8);
      if ( dword_1805D9DA8 == -1 )
      {
        useDebugTimeouts = CheckIsDebuggerPresent(0LL);
        Init_thread_footer(&dword_1805D9DA8);
      }
    }
    CRPCTimeout::CRPCTimeout(&rpcTimeout, useDebugTimeouts ? 1800000 : 1000);
    v7 = args->get_EventType(args, &eventType);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 801;
LABEL_15:
      v10 = v7;
      goto LABEL_16;
    }
    if ( eventType )
    {
      if ( eventType == ViewEventType_ViewDestroyed )
      {
        v6 = HostedApplicationExperienceManager::HandleViewDestroyed(this, view, v8);
        if ( v6 == -2147023728 )
        {
          v6 = -2147023728;
LABEL_18:
          CBaseRPCTimeout::Disarm(&rpcTimeout);
          goto LABEL_19;
        }
        if ( v6 < 0 )
        {
          v10 = v6;
          v9 = 814;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v10);
          goto LABEL_18;
        }
      }
    }
    else
    {
      v7 = HostedApplicationExperienceManager::HandleViewCreated(this, (_RTL_SRWLOCK *)view, args);
      v6 = v7;
      if ( v7 < 0 )
      {
        v9 = 806;
        goto LABEL_15;
      }
    }
    v6 = 0;
    goto LABEL_18;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uapWrapper);
  return (unsigned int)v6;
}
