/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803D4A7C
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803BFDC4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803D7000 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802B8694 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AA964 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803D4754 (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803D4F10 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x1803D50C8 (WPP_SF_dq.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18048DFD0 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        IImmersiveMonitor *pMonitor,
        HWND__ *hwndSource,
        __int64 guidScenario,
        const _GUID *pMonitor_0)
{
  HRESULT Instance; // eax
  int inited; // ebx
  CFlowBase *v10; // rcx
  FlowUIBase *v11; // rax
  const _GUID *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  DirectUI::Element *v15; // rbx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *AncestorElement; // rax
  FlowUIBase *v18; // rax
  DirectUI::Element *pe; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IDataTransferBroker> spSharingManager; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> spPopupWindowAnimationTelemetry; // [rsp+40h] [rbp-10h] BYREF
  HWND__ *hwnd; // [rsp+48h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+70h] [rbp+20h] BYREF

  ((void (__fastcall *)(CFlowBase *, HWND__ *, HWND__ *, __int64))this->_PerfTrackStart)(
    this,
    hwndSource,
    hwndSource,
    guidScenario);
  spSharingManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharingManager);
  Instance = CDataTransferBroker_CreateInstance(hwndSource, &spSharingManager.ptr_);
  spPopupWindow.ptr_ = 0LL;
  this->_hrPlatform = Instance;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  inited = this->_CreateWindow(this, (IPopupWindow **)&spPopupWindow);
  if ( inited < 0 )
    goto LABEL_25;
  if ( this->_hrPlatform >= 0 )
    inited = spSharingManager.ptr_->SetPopupWindow(spSharingManager.ptr_, spPopupWindow.ptr_);
  if ( inited < 0 )
    goto LABEL_25;
  this->_FireEtwStartEvent(this);
  inited = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 0x10002u, DRMIF_DEFAULT);
  if ( inited < 0 )
    goto LABEL_25;
  CFlowBase::_SetMonitorPreference(v10, spPopupWindow.ptr_, pMonitor, hwndSource);
  inited = this->_CreateUI(this, hwndSource, spPopupWindow.ptr_, spSharingManager.ptr_, &pe);
  if ( inited < 0 )
    goto LABEL_25;
  v11 = element_cast<FlowUIBase>(pe);
  v11->FireEtwEndEvent(v11, inited);
  inited = spPopupWindow.ptr_->SetDUIContent(spPopupWindow.ptr_, pe);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy(pe, 1);
  }
  else
  {
    v12 = pMonitor_0;
    spPopupWindowAnimationTelemetry.ptr_ = 0LL;
    v13 = *(_QWORD *)&pMonitor_0->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&pMonitor_0->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)pMonitor_0->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v13
      && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
                &spPopupWindow,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> >)&spPopupWindowAnimationTelemetry) >= 0 )
    {
      spPopupWindowAnimationTelemetry.ptr_->SetScenario(spPopupWindowAnimationTelemetry.ptr_, v12);
    }
    if ( IUnknown_GetWindow(spPopupWindow.ptr_, &hwnd) >= 0 )
    {
      v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&ANIMTEL_GUID_SHOWDEVICESPANECONTENT.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&ANIMTEL_GUID_SHOWDEVICESPANECONTENT.Data1 )
        v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)ANIMTEL_GUID_SHOWDEVICESPANECONTENT.Data4;
      SetPropW(hwnd, L"Charm_ActionType_Prop", (HANDLE)(2 * (unsigned int)(v14 == 0) + 2));
    }
    inited = spPopupWindow.ptr_->Show(spPopupWindow.ptr_);
    if ( spPopupWindowAnimationTelemetry.ptr_ )
      spPopupWindowAnimationTelemetry.ptr_->ClearScenario(spPopupWindowAnimationTelemetry.ptr_);
    if ( inited >= 0 )
    {
      v15 = pe;
      ClassInfoPtr = (DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
      AncestorElement = (DirectUI::TouchHWNDElement *)_FindAncestorElement(v15, ClassInfoPtr);
      inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
      if ( inited >= 0 )
      {
        v18 = element_cast<FlowUIBase>(pe);
        v18->SetInitialFocus(v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowAnimationTelemetry);
  }
  if ( inited < 0 )
  {
LABEL_25:
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFailure_Info, inited);
  }
  this->_PerfTrackStop(this, inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_e33d7c6348063b01daa48a1261c549b5_Traceguids,
      inited,
      hwndSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharingManager);
  return (unsigned int)inited;
}
