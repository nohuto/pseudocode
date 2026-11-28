/*
 * XREFs of ??1?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@XZ @ 0x18004A898
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$0 @ 0x1802424AC (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1802424AC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::Clear_::_1_::dtor$0 @ 0x1802424F4 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1802424F4.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::ReplaceAll_::_1_::dtor$0 @ 0x180242550 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_180242550.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x18024287E (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18024287E.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1802428B4 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation--Collections.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::SetAt_::_1_::dtor$0 @ 0x180256296 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation_ea_180256296.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall XWinRT::detail::ReentrancyGuard<1>::~ReentrancyGuard<1>(__int64 a1)
{
  _DWORD *result; // rax

  result = *(_DWORD **)(a1 + 8);
  if ( result )
    *result = 0;
  return result;
}
