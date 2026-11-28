/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableObservableVector@Interop@Xaml@UI@Windows@@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803DC968
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803D8A60 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180065BF0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPropertyValueProvider@Storage@Internal@Windows@@UISetCustomPropertyProvider@567@UINotifyPropertyChanged@Data@Xaml@UI@7@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803DCB8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIProperty_ea_1803DCB8C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_fe1eb536_7e7f_4f90_ac9a_474984aae512) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_036d2c08_df29_41af_8aa2_d774be62ba6f)
      || InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
