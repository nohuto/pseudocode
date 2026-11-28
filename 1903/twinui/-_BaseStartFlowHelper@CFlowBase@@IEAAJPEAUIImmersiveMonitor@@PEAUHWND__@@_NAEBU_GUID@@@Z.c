/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180392154 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A7D20 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803AA9B0 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     memcmp_0 @ 0x1800B03B9 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A8618 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037AD18 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803A7C44 (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803A84E0 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x1803A86AC (WPP_SF_dq.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F638 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        IImmersiveMonitor *pMonitor,
        HWND__ *hwndSource,
        __int64 guidScenario,
        const _GUID *pMonitor_0)
{
  HRESULT Instance; // eax
  HRESULT inited; // ebx
  CFlowBase *v10; // rcx
  FlowUIBase *v11; // rax
  const _GUID *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharingManager);
  Instance = CDataTransferBroker_CreateInstance(hwndSource, &spSharingManager.ptr_);
  spPopupWindow.ptr_ = 0LL;
  this->_hrPlatform = Instance;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
  inited = this->_CreateWindow(this, (IPopupWindow **)&spPopupWindow);
  if ( inited < 0 )
    goto LABEL_23;
  if ( this->_hrPlatform >= 0 )
    inited = spSharingManager.ptr_->SetPopupWindow(spSharingManager.ptr_, spPopupWindow.ptr_);
  if ( inited < 0 )
    goto LABEL_23;
  this->_FireEtwStartEvent(this);
  inited = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 0x10002u, DRMIF_DEFAULT);
  if ( inited < 0 )
    goto LABEL_23;
  CFlowBase::_SetMonitorPreference(v10, spPopupWindow.ptr_, pMonitor, hwndSource);
  inited = this->_CreateUI(this, hwndSource, spPopupWindow.ptr_, spSharingManager.ptr_, &pe);
  if ( inited < 0 )
    goto LABEL_23;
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
      v14 = memcmp_0(v12, &ANIMTEL_GUID_SHOWDEVICESPANECONTENT, 0x10uLL);
      SetPropW(hwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindowAnimationTelemetry);
  }
  if ( inited < 0 )
  {
LABEL_23:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFailure_Info, (const _GUID *)(unsigned int)inited);
  }
  this->_PerfTrackStop(this, inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_9ec92e3805a7335570c002655513485d_Traceguids,
      inited,
      hwndSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharingManager);
  return (unsigned int)inited;
}
