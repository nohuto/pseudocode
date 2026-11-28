/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180097434
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::GetAt_::_1_::dtor$0 @ 0x18009AE6D (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18009AE6D.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::GetAt_::_1_::dtor$0 @ 0x18009AF8D (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18009AF8D.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::GetMany_::_1_::dtor$0 @ 0x18009BC43 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18009BC43.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x18009DB01 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_Windows--Foundation--.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x18009DCF1 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18009DCF1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::GetMany_::_1_::dtor$0 @ 0x180184733 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_180184733.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x1801857A1 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_1801857A1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::GetAt_::_1_::dtor$0 @ 0x18024632B (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_18024632B.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::GetMany_::_1_::dtor$0 @ 0x1802478CE (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802478CE.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::IndexOf_::_1_::dtor$0 @ 0x1802488EB (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802488EB.c)
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      --LODWORD(v3->Ptr);
    else
      ReleaseSRWLockShared(v3);
    *a1 = 0LL;
  }
}
