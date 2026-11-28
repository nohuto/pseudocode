/*
 * XREFs of ??1?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@XZ @ 0x18004BF58
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$0 @ 0x18023FEBD (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023FEBD.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::Clear_::_1_::dtor$0 @ 0x18023FF05 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023FF05.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::ReplaceAll_::_1_::dtor$0 @ 0x18023FF61 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023FF61.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x18024028F (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18024028F.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1802402C5 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation--Collections.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::SetAt_::_1_::dtor$0 @ 0x180253A94 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation_ea_180253A94.c)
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
