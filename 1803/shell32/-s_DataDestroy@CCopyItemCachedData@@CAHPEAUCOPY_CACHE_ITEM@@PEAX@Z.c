/*
 * XREFs of ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z @ 0x180195E90
 * Callers:
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180179DE8 (-AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1801816FC (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyItemCachedData::s_DataDestroy(_QWORD **p, void *pData)
{
  (*(void (__fastcall **)(_QWORD))(**p + 16LL))(*p);
  if ( pData )
    (*(void (__fastcall **)(_QWORD *))(*p[1] + 16LL))(p[1]);
  return 1LL;
}
