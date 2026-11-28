/*
 * XREFs of ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800A79D0 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister @ 0x1800BADCC (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChangedBegi.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register_0 @ 0x1800BAF24 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BAF24.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_0 @ 0x1800BB148 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BB148.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800D09E0 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800D1080 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800D16E0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::SetItems(CSwitchItemGrid *this, IObservableObjectArray *pItems)
{
  CSwitchItemGrid *v2; // rbx
  void (*GetChildren)(void); // rax
  void (__fastcall *RemoveAllDescendants)(IMultitaskingViewElement *); // rax
  HRESULT v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // ebp
  IObservableObjectArray_vtbl *v10; // rax
  HRESULT v11; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *ptr; // rcx
  void (*Release)(void); // rax
  HRESULT v14; // eax
  void (__fastcall *EndUpdates)(ISwitchItemGrid *); // rax
  unsigned int v17; // edx
  unsigned int v18; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int cItems; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spItemData; // [rsp+68h] [rbp+10h] BYREF

  v2 = (CSwitchItemGrid *)((char *)this - 208);
  GetChildren = (void (*)(void))this->GetChildren;
  if ( (char *)GetChildren == (char *)CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates(this);
  else
    GetChildren();
  RemoveAllDescendants = v2->RemoveAllDescendants;
  if ( (char *)RemoveAllDescendants == (char *)CSwitchItemGrid::RemoveAllDescendants )
    CSwitchItemGrid::RemoveAllDescendants(v2);
  else
    RemoveAllDescendants(v2);
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister((__int64)&this->_metrics.scrollMetrics.scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity);
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister((__int64)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity);
  if ( !pItems )
    goto LABEL_16;
  v7 = pItems->GetCount(pItems, &cItems);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x19Fu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v7);
    goto LABEL_17;
  }
  v9 = 0;
  if ( cItems )
  {
    while ( 1 )
    {
      v10 = pItems->__vftable;
      spItemData.ptr_ = 0LL;
      v11 = v10->GetAt(pItems, v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spItemData.ptr_);
      v8 = v11;
      if ( v11 < 0 )
        break;
      v11 = CSwitchItemGrid::_AddElementForObject(v2, spItemData.ptr_);
      v8 = v11;
      if ( v11 < 0 )
      {
        v17 = 427;
        goto LABEL_27;
      }
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)spItemData.ptr_;
      if ( spItemData.ptr_ )
      {
        spItemData.ptr_ = 0LL;
        Release = (void (*)(void))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(ptr);
        else
          Release();
      }
      if ( ++v9 >= cItems )
        goto LABEL_14;
    }
    v17 = 426;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spItemData);
    goto LABEL_31;
  }
LABEL_14:
  v14 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_0(
          (IObservableObjectArrayChanged **)&this->_metrics.scrollMetrics.scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity,
          pItems);
  v8 = v14;
  if ( v14 < 0 )
  {
    v18 = 431;
  }
  else
  {
    v14 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register_0(
            (IObservableObjectArrayChangedBeginEnd **)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity,
            pItems);
    v8 = v14;
    if ( v14 >= 0 )
    {
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    v18 = 432;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v14);
LABEL_31:
  v2->RemoveAllDescendants(v2);
LABEL_17:
  EndUpdates = v2->EndUpdates;
  if ( (char *)EndUpdates == (char *)CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(this);
  else
    EndUpdates((ISwitchItemGrid *)this);
  return v8;
}
