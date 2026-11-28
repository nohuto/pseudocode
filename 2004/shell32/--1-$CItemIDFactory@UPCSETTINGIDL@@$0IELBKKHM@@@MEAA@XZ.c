/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18026E148
 * Callers:
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x18026E270 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x18026E4D0 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1802F363C (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1802F6D54 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803400CC (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803874A0 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1803B1504 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x180487364 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804A9048 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
