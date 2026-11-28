/*
 * XREFs of ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x180460A50
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18045FFF4 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z @ 0x1803A129C (-ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18045E3A4 (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CEnumTask::_UpdateObject(
        struct IItemStoreOwner **this,
        int a2,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        const struct tagITEMKEY *a5)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+24h] [rbp-24h]
  __int64 v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !a2 )
    return ItemStore_TransferUpdateItem(a3, a4, this[16], a5);
  v7 = *(_QWORD *)a5;
  v8 = *(_QWORD *)a4;
  v6 = 2;
  return CEnumTask::_AddItemChangeRecord((CEnumTask *)this, (struct tagITEM_CHANGE_RECORD *)&v6);
}
