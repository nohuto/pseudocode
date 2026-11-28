/*
 * XREFs of _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800BBBEC
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022361C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180129278 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator()(int **a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  void **v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HMONITOR v7; // rsi
  IImmersiveMonitorManager *ptr; // rbx
  IImmersiveMonitorManager_vtbl *v9; // rdi
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *v10; // rax
  HRESULT v11; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositioner> fullScreenPositioner; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+68h] [rbp+10h] BYREF

  monitorManager.ptr_ = 0LL;
  v2 = (__int64 *)*((_QWORD *)*a1 + 45);
  v3 = *v2;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitorManager>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorManager> >)&monitorManager);
  v5 = (*(__int64 (__fastcall **)(__int64 *, SID *, GUID *, void **))(v3 + 24))(
         v2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = MonitorFromRect((LPCRECT)(*a1 + 94), 1u);
    fullScreenPositioner.ptr_ = 0LL;
    ptr = monitorManager.ptr_;
    v9 = monitorManager.ptr_->__vftable;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&fullScreenPositioner);
    v11 = v9->QueryService(
            ptr,
            v7,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            (void **)&v10->ptr_);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = fullScreenPositioner.ptr_->HasFullScreenViewVisible(fullScreenPositioner.ptr_, a1[1]);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v12 = 861;
    }
    else
    {
      v12 = 860;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v11);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenPositioner);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x356u,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v6;
}
