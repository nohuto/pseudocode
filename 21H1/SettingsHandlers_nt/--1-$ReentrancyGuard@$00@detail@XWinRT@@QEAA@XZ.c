/*
 * XREFs of ??1?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@XZ @ 0x180045BA8
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$0 @ 0x18023E4BD (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023E4BD.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::Clear_::_1_::dtor$0 @ 0x18023E505 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023E505.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::ReplaceAll_::_1_::dtor$0 @ 0x18023E561 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023E561.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x18023E88F (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023E88F.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x18023E8C5 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation--Collections.c)
 *     _Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0___::SetAt_::_1_::dtor$0 @ 0x180252033 (_Windows--Foundation--Collections--Internal--Vector_HSTRING_____Windows--Foundation_ea_180252033.c)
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
