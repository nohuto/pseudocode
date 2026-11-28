/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1801F9F80
 * Callers:
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x1801FA080 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1801FA1D0 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1802656CC (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180268A80 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1802AB174 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1802ED87C (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1803F0730 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x180410048 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18047A34C (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
