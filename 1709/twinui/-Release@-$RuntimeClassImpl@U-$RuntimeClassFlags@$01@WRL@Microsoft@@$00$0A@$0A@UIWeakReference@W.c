/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0
 * Callers:
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1800BE1C0 (-get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 *     ?Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1800BF2E0 (-Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C059C (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ??1CSwitchItemElement@@UEAA@XZ @ 0x1800C5D28 (--1CSwitchItemElement@@UEAA@XZ.c)
 *     ??_ESwitchItemThumbnailElement@@UEAAPEAXI@Z @ 0x1800CB500 (--_ESwitchItemThumbnailElement@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800CB5D4 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8098 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCSwitchItemElement@@@WeakReference@@V12@AEAPEAVCSwitchItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCSwitchItemElement@@@WeakReference@@AEAPEAVCSwitchItemElement@@@Z @ 0x1800D92AC (--$MakeAndInitialize@V-$CWeakReference@VCSwitchItemElement@@@WeakReference@@V12@AEAPEAVCSwitchIt.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800D9380 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVS.c)
 *     ??_G?$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z @ 0x1800D9660 (--_G-$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z.c)
 *     ??_GAccessibleElement@@UEAAPEAXI@Z @ 0x1800D9800 (--_GAccessibleElement@@UEAAPEAXI@Z.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x1800D9D10 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISwitchItemFactory@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18000F690 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISwitchItemFactory@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>;
      if ( (char *)v3 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory>::`scalar deleting destructor' )
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory>::`scalar deleting destructor'(
          (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IDataTransferBrokerFetchHandler::*)(void)>::DelegateInvokeHelper<IDataTransferBrokerFetchHandler,<lambda_d15bcec41e8542d309eddfe4f526e3af>,-1> *)this,
          1);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference> *, __int64))v3)(
          this,
          1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
