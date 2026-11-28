/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800A23C0
 * Callers:
 *     _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager__ @ 0x18013D0A0 (_dynamic_atexit_destructor_for__DynamicProgIdHelpers--Details--DynamicProgIdManagerWrapper--s_we.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$0 @ 0x18035975A (_CMessageDialogHelper--_CreateButton_--_1_--dtor$0.c)
 *     _CObservableItemCollection::GetAt_::_1_::dtor$1 @ 0x1803DD793 (_CObservableItemCollection--GetAt_--_1_--dtor$1.c)
 *     _CObservableItemCollection::OnItemsAdded_::_1_::dtor$0 @ 0x1803DFBD8 (_CObservableItemCollection--OnItemsAdded_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$0 @ 0x1803E060E (_ProcessResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$0 @ 0x1803E170E (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$0.c)
 *     _CObservableItem::_CacheProperty_::_1_::dtor$0 @ 0x1803E1E22 (_CObservableItem--_CacheProperty_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$8 @ 0x1803E344D (_CObservableItemCollection--_GetItem_--_1_--dtor$8.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$9 @ 0x1803E3459 (_CObservableItemCollection--_GetItem_--_1_--dtor$9.c)
 *     _CObservableItem::_GetPropertyFromCache_::_1_::dtor$0 @ 0x1803E3632 (_CObservableItem--_GetPropertyFromCache_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$0 @ 0x1803E3FBB (_CObservableItemCollection--_HandleCollectionResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$0 @ 0x1803E44E1 (_CObservableItem--_RemoveThumbnailEntriesFromCachedProperties_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0 @ 0x1803E4986 (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0_0 @ 0x1803E4D02 (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
