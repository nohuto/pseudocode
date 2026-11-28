/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1803DE770
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C73B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveContext.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDispatchNotification@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801C9C54 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDispatch.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802246A0 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x180224940 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::GetWeakReference(
        __int64 a1,
        struct IUnknown *a2)
{
  signed __int64 v2; // rbx
  __int64 v5; // rbx
  __int64 WeakReference; // rax
  struct IUnknownVtbl *v7; // r8
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rbx

  v2 = *(_QWORD *)(a1 + 128);
  a2->lpVtbl = 0LL;
  if ( v2 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference((struct IUnknown *)(a1 - 16), a2);
    v7 = (struct IUnknownVtbl *)WeakReference;
    if ( !WeakReference )
      return 2147942414LL;
    *(_DWORD *)(WeakReference + 16) = v2;
    v9 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
      {
        a2->lpVtbl = v7;
        return 0LL;
      }
      if ( v11 < 0 )
        break;
      LODWORD(v7->Release) = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v11);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(
      (Microsoft::WRL::Details::WeakReferenceImpl *)v7,
      1);
    v5 = 2 * v12;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveContextMenuOwnerDrawHelper>::AddRef(v5);
  }
  else
  {
    v5 = 2 * v2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDispatchNotification>::InternalAddRef(
      v5,
      (volatile int *)a2);
  }
  a2->lpVtbl = (struct IUnknownVtbl *)v5;
  return 0LL;
}
