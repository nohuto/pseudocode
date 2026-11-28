/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x1800B7994
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$1 @ 0x1800C5E4A (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1800C5E4A.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::InsertAtInternal_::_1_::dtor$1 @ 0x1800C6112 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_1800C6112.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::RemoveAtInternal_::_1_::dtor$1 @ 0x1800C9BB9 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1800C9BB9.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::RemoveAtInternal_::_1_::dtor$1 @ 0x1800C9E31 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_1800C9E31.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$1 @ 0x1800CADE6 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1800CADE6.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$2 @ 0x1800CADF2 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_1800CADF2.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::SetAt_::_1_::dtor$1 @ 0x1800CB086 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_1800CB086.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::SetAt_::_1_::dtor$2 @ 0x1800CB092 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_1800CB092.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800C989C (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::~AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
        __int64 *a1)
{
  bool v2; // zf
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *((_BYTE *)a1 + 8) == 0;
  v3 = *a1;
  if ( v2 )
  {
    if ( v3 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    result = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v3);
  }
  *((_BYTE *)a1 + 8) = 0;
  *a1 = 0LL;
  return result;
}
