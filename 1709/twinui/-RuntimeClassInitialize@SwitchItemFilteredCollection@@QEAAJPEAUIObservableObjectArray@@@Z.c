/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800CF050
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800BA7BC (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800BAE3C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BAE3C.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register @ 0x1800BB060 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BB060.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800CEC58 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CEE70 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEAVSwitchItemFilteredCollection@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@AEAPEAVSwitchItemFilteredCollection@@@Z @ 0x1800D7B60 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEA.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::RuntimeClassInitialize(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pParentSwitchItemCollection)
{
  WeakReference::CWeakRefSource<SwitchItemFilteredCollection> *p_weakRef; // rbx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IObservableObjectArray> *p_spParentSwitchItemCollection; // r14
  unsigned int v8; // edi
  ObservableObjectArray *ptr; // rcx
  __int64 (__fastcall *GetAt)(ObservableObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v11; // eax
  int v12; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *v13; // rcx
  void (*Release)(void); // rax
  unsigned int v16; // edx
  HRESULT v17; // r9d
  unsigned int v18; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int cParentItems; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+60h] [rbp+30h] BYREF

  p_weakRef = &this->_weakRef;
  spItem.ptr_ = (IObservableItem *)this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *)&this->_weakRef);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemFilteredCollection>,WeakReference::CWeakReference<SwitchItemFilteredCollection>,SwitchItemFilteredCollection * &>(
         &p_weakRef->_spWeakRef.ptr_,
         (SwitchItemFilteredCollection **)&spItem);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x31u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v5);
    v16 = 419;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register(
         &this->_parentCollectionEventListener._pHandler,
         pParentSwitchItemCollection);
  if ( v6 < 0 )
  {
    v16 = 421;
    goto LABEL_18;
  }
  v6 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register(
         &this->_parentCollectionBeginEndEventListener._pHandler,
         pParentSwitchItemCollection);
  if ( v6 < 0 )
  {
    v16 = 422;
    goto LABEL_18;
  }
  p_spParentSwitchItemCollection = &this->_spParentSwitchItemCollection;
  Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
    &this->_spParentSwitchItemCollection,
    (IAppLayoutItem *)pParentSwitchItemCollection);
  v6 = p_spParentSwitchItemCollection->ptr_->GetCount(p_spParentSwitchItemCollection->ptr_, &cParentItems);
  if ( v6 < 0 )
  {
    v16 = 427;
    goto LABEL_18;
  }
  v8 = 0;
  if ( !cParentItems )
    return 0LL;
  while ( 1 )
  {
    spItem.ptr_ = 0LL;
    ptr = (ObservableObjectArray *)p_spParentSwitchItemCollection->ptr_;
    GetAt = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int, const _GUID *, void **))p_spParentSwitchItemCollection->ptr_->GetAt;
    if ( GetAt == ObservableObjectArray::GetAt )
      v11 = ObservableObjectArray::GetAt(ptr, v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
    else
      v11 = GetAt(ptr, v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
    v6 = v11;
    if ( v11 < 0 )
    {
      v17 = v11;
      v18 = 431;
      goto LABEL_20;
    }
    v12 = ObservableObjectArray::_AddItem(this, &spItem, 2uLL);
    v6 = v12;
    if ( v12 < 0 )
      break;
    v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)spItem.ptr_;
    if ( spItem.ptr_ )
    {
      spItem.ptr_ = 0LL;
      Release = (void (*)(void))v13->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(v13);
      else
        Release();
    }
    if ( ++v8 >= cParentItems )
      return 0LL;
  }
  v17 = v12;
  v18 = 432;
LABEL_20:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v6;
}
