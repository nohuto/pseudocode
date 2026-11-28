/*
 * XREFs of ??1CObservableItemCollection@@EAE@XZ @ 0x69BC76EC
 * Callers:
 *     ??_GCObservableItemCollection@@EAEPAXI@Z @ 0x69BC7EA0 (--_GCObservableItemCollection@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x69BC753F (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEXXZ @ 0x69BCB833 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 */

void __thiscall CObservableItemCollection::~CObservableItemCollection(CObservableItemCollection *this)
{
  IUnknown *v2; // ebx
  int v3; // ecx
  int v4; // ecx
  CMarshaledInterface::CMarshalStream *v5; // eax
  CMarshaledInterface::CMarshalStream *v6; // eax
  int v7; // [esp-4h] [ebp-24h]
  int v8; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]

  *(_DWORD *)this = &CObservableItemCollection::`vftable';
  v2 = (IUnknown *)*((_DWORD *)this + 23);
  *((_DWORD *)this + 1) = &CObservableItemCollection::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>'};
  *((_DWORD *)this + 3) = &CObservableItemCollection::`vftable'{for `Windows::UI::Xaml::Interop::IBindableIterable'};
  *((_DWORD *)this + 4) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>'};
  *((_DWORD *)this + 5) = &CObservableItemCollection::`vftable'{for `Windows::Internal::Storage::IPropertyValueProvider'};
  *((_DWORD *)this + 6) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>'};
  *((_DWORD *)this + 7) = &CObservableItemCollection::`vftable'{for `Windows::UI::Xaml::Data::INotifyPropertyChanged'};
  *((_DWORD *)this + 8) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>'};
  *((_DWORD *)this + 9) = &CObservableItemCollection::`vftable'{for `IAsyncResetTaskCallback'};
  *((_DWORD *)this + 10) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>'};
  *((_DWORD *)this + 11) = &CObservableItemCollection::`vftable'{for `Windows::Internal::Storage::ISetItemValueProvider'};
  *((_DWORD *)this + 12) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>'};
  *((_DWORD *)this + 13) = &CObservableItemCollection::`vftable'{for `IObjectWithWindow'};
  *((_DWORD *)this + 14) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_DWORD *)this + 23) = 0;
  v7 = *((_DWORD *)this + 24);
  v8 = 0;
  *((_DWORD *)this + 24) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v8, v7);
  if ( v8 )
    *(_DWORD *)(v8 + 28) = 0;
  if ( v2 && *((_DWORD *)this + 22) )
  {
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD))v2->__vftable[5].QueryInterface)(
      v2->__vftable[5].QueryInterface,
      v2,
      *((_DWORD *)this + 22));
    *((_DWORD *)this + 22) = 0;
  }
  IUnknown_SetSite(v2, 0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v8);
  if ( v2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 48);
  v9 = 0;
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll((char *)this + 144);
  v9 = -1;
  v3 = *((_DWORD *)this + 35);
  if ( v3 )
  {
    *((_DWORD *)this + 35) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 34);
  if ( v4 )
  {
    *((_DWORD *)this + 34) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 33);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 32);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 31);
  v5 = (CMarshaledInterface::CMarshalStream *)*((_DWORD *)this + 28);
  if ( v5 )
  {
    *((_DWORD *)this + 28) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  v6 = (CMarshaledInterface::CMarshalStream *)*((_DWORD *)this + 25);
  if ( v6 )
  {
    *((_DWORD *)this + 25) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 24);
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 23);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>((int)this);
}
