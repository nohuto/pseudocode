/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804B82B4
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804B86A0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D8720 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  HWND__ *hwndMsgProxy; // rsi
  IDataTransferBrokerFetchHandler *v3; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *v4; // rax
  IDataTransferBrokerFetchHandler *v5; // rbx
  signed int v6; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendSupportCheck_Start);
  if ( this->_hrPlatform < 0 )
    goto LABEL_9;
  hwndMsgProxy = this->_hwndMsgProxy;
  v3 = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler> *)operator new(0x18uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v4);
    v5[2].__vftable = (IDataTransferBrokerFetchHandler_vtbl *)hwndMsgProxy;
    v5->__vftable = (IDataTransferBrokerFetchHandler_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void____ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_d15bcec41e8542d309eddfe4f526e3af___1_::_vftable_;
    v3 = v5;
  }
  v6 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v6 = this->_spSharingPlatform.ptr_->FetchSourceDataAsync(this->_spSharingPlatform.ptr_, v3);
    v3->Release(v3);
  }
  if ( v6 < 0 )
  {
LABEL_9:
    *(_WORD *)&this->_fTapSendInit = 1;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_ProximitySendSupportCheck_Stop);
  }
}
