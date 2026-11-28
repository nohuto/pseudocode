/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1803A6E7C
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A58C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801124EC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803A3790 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1803A6BE0 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x1803A7B58 (WPP_SF_s_ea_1803A7B58.c)
 */

void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const RUNNING_SHARE_INFO *rsInfo)
{
  const char *v4; // rax
  const _GUID *v5; // r8
  IRunningShareManager *ptr; // rbx
  int v7; // edi
  IRunningShareEntry *v8; // rbx
  Windows::Internal::TaskApartment v9; // ecx
  FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> v10; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spTargetAppPopup; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+78h] [rbp+40h] BYREF
  CMarshaledInterface marshalPopupWindow; // [rsp+80h] [rbp+48h] BYREF
  IUnknown *v14; // [rsp+88h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(rsInfo);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, v5, v4);
  }
  spRunningShareEntry.ptr_ = 0LL;
  ptr = this->_spRunningShareMgr.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
  v7 = ptr->GetEntry(ptr, &rsInfo->guidId, &spRunningShareEntry.ptr_);
  if ( v7 < 0 )
    goto LABEL_18;
  if ( rsInfo->uxSurface == SUS_DEVICES )
  {
    spTargetAppPopup.ptr_ = 0LL;
    v8 = spRunningShareEntry.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetAppPopup);
    if ( v8->GetPopupWindow(v8, &spTargetAppPopup.ptr_) >= 0 )
      v7 = CoAllowSetForegroundWindow(spTargetAppPopup.ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetAppPopup);
  }
  if ( v7 < 0 )
    goto LABEL_18;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&marshalPopupWindow);
  v14 = this->_spPopupWindow.ptr_;
  LODWORD(spTargetAppPopup.ptr_) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalPopupWindow);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &marshalPopupWindow.m_marshal.ptr_,
         &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v14,
         (MARSHAL_KIND *)&spTargetAppPopup);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef(
      (Microsoft::WRL::WeakRef *)&v10,
      (const Microsoft::WRL::WeakRef *)&marshalPopupWindow);
    v9 = (Windows::Internal::TaskApartment)spRunningShareEntry.ptr_;
    v10.spRunningShareEntry = spRunningShareEntry;
    if ( spRunningShareEntry.ptr_ )
      spRunningShareEntry.ptr_->AddRef(spRunningShareEntry.ptr_);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___(v9, &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10.spRunningShareEntry);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&v10);
  }
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&marshalPopupWindow);
  if ( v7 < 0 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_64d8aad8393b33d56a7e5d52cc02885a_Traceguids, v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
}
