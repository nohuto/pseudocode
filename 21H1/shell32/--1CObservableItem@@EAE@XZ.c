/*
 * XREFs of ??1CObservableItem@@EAE@XZ @ 0x69BC7585
 * Callers:
 *     ??_GCObservableItem@@EAEPAXI@Z @ 0x69BC7E70 (--_GCObservableItem@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@UAE@XZ @ 0x69BC7562 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetC.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEXXZ @ 0x69BCB833 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 */

void __thiscall CObservableItem::~CObservableItem(CObservableItem *this)
{
  int v2; // ebx
  int v3; // edx
  int v4; // [esp-4h] [ebp-28h]
  CMarshaledInterface::CMarshalStream *v5; // [esp-4h] [ebp-28h]
  int v6; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  *(_DWORD *)this = &CObservableItem::`vftable'{for `IInspectable'};
  v2 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 1) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithItem,IWeakReferenceSource,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>'};
  *((_DWORD *)this + 2) = &CObservableItem::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>'};
  *((_DWORD *)this + 4) = &CObservableItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_DWORD *)this + 5) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>'};
  *((_DWORD *)this + 6) = &CObservableItem::`vftable'{for `Windows::Internal::Storage::IPropertyValueProvider'};
  *((_DWORD *)this + 7) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>'};
  *((_DWORD *)this + 8) = &CObservableItem::`vftable'{for `Windows::Internal::Storage::IItemCommandServices'};
  *((_DWORD *)this + 9) = &CObservableItem::`vftable'{for `Windows::Internal::Storage::ISetItemValueProvider'};
  *((_DWORD *)this + 10) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>'};
  *((_DWORD *)this + 11) = &CObservableItem::`vftable'{for `IItemImageInfo'};
  *((_DWORD *)this + 12) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>'};
  *((_DWORD *)this + 14) = &CObservableItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>>,CWRLObjectWithSite>'};
  *((_DWORD *)this + 19) = 0;
  v4 = *((_DWORD *)this + 21);
  v6 = v2;
  v7 = 0;
  *((_DWORD *)this + 21) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v7, v4);
  if ( v7 )
    *(_DWORD *)(v7 + 28) = 0;
  if ( v2 && *((_DWORD *)this + 26) )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 52))(
      *(_DWORD *)(*(_DWORD *)v2 + 52),
      v2,
      *((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v6);
  v8 = 0;
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll((char *)this + 132);
  v8 = -1;
  if ( *((_DWORD *)this + 30) )
  {
    v5 = (CMarshaledInterface::CMarshalStream *)*((_DWORD *)this + 30);
    *((_DWORD *)this + 30) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 24);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 23);
  v3 = *((_DWORD *)this + 22);
  if ( v3 )
  {
    *((_DWORD *)this + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 21);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 20);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 19);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>((int)this);
}
