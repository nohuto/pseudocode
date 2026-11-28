/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180374254
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180365D60 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180373F9C (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180376CE0 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000C190 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcmp_0 @ 0x1800B868D (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180278E0C (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x18034E988 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x180373EC0 (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180374714 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x1803748E0 (WPP_SF_dq.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1803FA718 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        __int64 a4,
        const struct _GUID *Buf1)
{
  int v8; // eax
  int inited; // ebx
  CFlowBase *v10; // rcx
  __int64 v11; // rax
  const struct _GUID *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  struct DirectUI::Element *v15; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *AncestorElement; // rax
  __int64 v18; // rax
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v8 = CDataTransferBroker_CreateInstance(a3, &v21);
  punk = 0LL;
  *((_DWORD *)this + 4) = v8;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  inited = (*(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(*(_QWORD *)this + 48LL))(this, &punk);
  if ( inited < 0 )
    goto LABEL_23;
  if ( *((int *)this + 4) >= 0 )
    inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v21 + 32LL))(v21, punk);
  if ( inited < 0 )
    goto LABEL_23;
  (*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this);
  inited = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u);
  if ( inited < 0 )
    goto LABEL_23;
  CFlowBase::_SetMonitorPreference(v10, (struct IPopupWindow *)punk, a2, a3);
  inited = (*(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL))(
             this,
             a3,
             punk,
             v21,
             &v20);
  if ( inited < 0 )
    goto LABEL_23;
  v11 = element_cast<FlowUIBase>((__int64)v20);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 376LL))(v11, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->__vftable[14].AddRef)(punk, v20);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy(v20, 1);
  }
  else
  {
    v12 = Buf1;
    v22 = 0LL;
    v13 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(&punk, &v22) >= 0 )
      (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v22 + 24LL))(v22, v12);
    if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
    {
      v14 = memcmp_0(v12, &unk_1804BE860, 0x10uLL);
      SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
    }
    inited = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
    if ( inited >= 0 )
    {
      v15 = v20;
      ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
      AncestorElement = _FindAncestorElement(v15, ClassInfoPtr);
      inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
      if ( inited >= 0 )
      {
        v18 = element_cast<FlowUIBase>((__int64)v20);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 368LL))(v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  if ( inited < 0 )
  {
LABEL_23:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_ShowFailure_Info,
        (unsigned int)inited);
  }
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      10LL,
      &WPP_f28b77be9ab93f99b3320fb9b363a5eb_Traceguids,
      (unsigned int)inited,
      a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)inited;
}
