/*
 * XREFs of ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18043B4B4
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18043CCB0 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18043D030 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x180264774 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z @ 0x18036E388 (-ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1804157E4 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18043B460 (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CEnumTask::_AddObject(
        struct IItemStore **this,
        int a2,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        struct IShellFolder2 *a5,
        int a6)
{
  struct IItemStore *v8; // r8
  __int64 result; // rax
  int v10; // edx
  __int64 pitem; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 )
    return ItemStore_TransferInsertItem(a3, a4, this[16], (struct tagITEMKEY *)&pitem);
  v8 = this[15];
  if ( a3 == v8 )
  {
    pitem = *(_QWORD *)a4;
  }
  else
  {
    result = ItemStore_TransferInsertItem(a3, a4, v8, (struct tagITEMKEY *)&pitem);
    if ( (int)result < 0 )
      return result;
  }
  if ( (FlagsFromItemKeyAndStore((__int64)this[15], (__int64)&pitem) & 2) != 0 )
    return CDSA_Base<tagITEMKEY>::AppendItem(this + 14, &pitem, 0LL);
  v10 = a6;
  if ( a6 == -1 )
    v10 = 0x7FFFFFFF;
  if ( DSA_InsertItem(this[13], v10, &pitem) == -1 )
    return 2147942414LL;
  v12 = 0;
  v13 = pitem;
  return CEnumTask::_AddItemChangeRecord((CEnumTask *)this, (struct tagITEM_CHANGE_RECORD *)&v12);
}
