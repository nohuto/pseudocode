/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004D700
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18004CC40 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18004CF30 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x18004D68C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D9A0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        CompactOverlayManager *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  HRESULT v7; // edi
  CompactOverlayPositioner *v8; // rcx
  __int64 (__fastcall *vecDelDtor)(CompactOverlayPositioner *, IApplicationView *); // rax
  int v10; // eax
  void **v11; // rdi
  int v12; // ebp
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(CompactOverlayPositioner *, IApplicationView *, int *); // rax
  int v15; // eax
  HRESULT v16; // eax
  HRESULT Service; // eax
  int v18; // eax
  unsigned int v19; // edx
  HRESULT v20; // ebx
  unsigned int v21; // edx
  int v22; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int result; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[8] )
    return 0LL;
  if ( (_DWORD)change == 1 )
  {
    if ( *(_QWORD *)&this->gap10
      || (Service = CImmersiveShellComponent::QueryService(
                      (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._List._Mysize,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      (void **)&this->gap10),
          v7 = Service,
          Service >= 0) )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x289u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
    }
    if ( v7 < 0 )
    {
      v19 = 526;
    }
    else
    {
      v8 = *(CompactOverlayPositioner **)&this->gap10;
      vecDelDtor = (__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *))v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].__vecDelDtor;
      if ( vecDelDtor == CompactOverlayPositioner::ViewClosed )
        v10 = CompactOverlayPositioner::ViewClosed(v8, view);
      else
        v10 = ((__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *, __int64, IUnknown *))vecDelDtor)(
                v8,
                view,
                change,
                __formal);
      v7 = v10;
      if ( v10 >= 0 )
      {
        if ( ApplicationViewHelpers::GetWindowForView(view) == (HWND__ *)this->_rgPublish._celem )
          this->_rgPublish._celem = 0LL;
        return 0LL;
      }
      v19 = 527;
    }
    goto LABEL_41;
  }
  if ( (int)change <= 6 )
    return 0LL;
  if ( (int)change <= 8 )
  {
    v11 = (void **)&this->gap10;
    if ( *(_QWORD *)&this->gap10
      || (v16 = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._List._Mysize,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  v11),
          v12 = v16,
          v16 >= 0) )
    {
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x289u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v16);
    }
    if ( v12 < 0 )
      return 0LL;
    v13 = (CompactOverlayPositioner *)*v11;
    v14 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, IApplicationView *, int *))(*(_QWORD *)*v11 + 56LL);
    v15 = v14 == CompactOverlayPositioner::IsCompactOverlayMode
        ? CompactOverlayPositioner::IsCompactOverlayMode(v13, view, &result)
        : ((__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *, int *, IUnknown *))v14)(
            v13,
            view,
            &result,
            __formal);
    if ( v15 < 0 || !result )
      return 0LL;
    v22 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 104));
    v7 = v22;
    if ( v22 < 0 )
    {
      v19 = 550;
      goto LABEL_41;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, IApplicationView *, __int64))(**(_QWORD **)&this->gap10 + 128LL))(
            *(_QWORD *)&this->gap10,
            view,
            1LL);
    if ( v20 >= 0 )
      return 0LL;
    v21 = 551;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v20);
    return (unsigned int)v20;
  }
  if ( (_DWORD)change != 13
    || !CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)((char *)this - 104), view) )
  {
    return 0LL;
  }
  v18 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 104));
  v7 = v18;
  if ( v18 >= 0 )
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)&this->gap10 + 120LL))(
            *(_QWORD *)&this->gap10,
            view);
    if ( v20 >= 0 )
      return 0LL;
    v21 = 542;
    goto LABEL_33;
  }
  v19 = 541;
LABEL_41:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v7);
  return (unsigned int)v7;
}
