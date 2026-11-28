/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CB3C
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x18045CF20 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803AC190 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this, __int64 a2, const _GUID *a3)
{
  HWND__ *hwndMsgProxy; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *v5; // rax
  IDataTransferBrokerFetchHandler *v6; // rbx
  int v7; // edi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendSupportCheck_Start, a3);
  if ( this->_hrPlatform < 0 )
    goto LABEL_6;
  hwndMsgProxy = this->_hwndMsgProxy;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *)operator new(0x18uLL, &std::nothrow);
  v6 = v5;
  if ( !v5
    || (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v5),
        v6[2].__vftable = (IDataTransferBrokerFetchHandler_vtbl *)hwndMsgProxy,
        v6->__vftable = (IDataTransferBrokerFetchHandler_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_98b5a4c7855a7579cac71a7f2091b03c___1_::_vftable_,
        v7 = this->_spSharingPlatform.ptr_->FetchSourceDataAsync(this->_spSharingPlatform.ptr_, v6),
        v6->Release(v6),
        v7 < 0) )
  {
LABEL_6:
    *(_WORD *)&this->_fTapSendInit = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendSupportCheck_Stop, a3);
  }
}
