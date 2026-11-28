/*
 * XREFs of ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18043BF28
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18043BBAC (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18043BCD8 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043C864 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18043BDE8 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 */

__int64 __fastcall CEnumTask::_FilterItem(
        CEnumTask *this,
        struct IItemStoreOwner *a2,
        const struct tagITEMKEY *a3,
        IShellFolder *a4)
{
  int v6; // eax
  char v7; // bl

  v6 = _FilterItem(
         a2,
         a3,
         a4,
         *((struct IViewStateInfo **)this + 20),
         *((struct IItemFilter **)this + 12),
         (struct IQueryContinue *)this + 2,
         1,
         *((_DWORD *)this + 42));
  v7 = v6;
  (*(void (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, _QWORD, __int64, int))(*(_QWORD *)a2 + 152LL))(
    a2,
    a3,
    0LL,
    1879048194LL,
    v6);
  return v7 & 2;
}
