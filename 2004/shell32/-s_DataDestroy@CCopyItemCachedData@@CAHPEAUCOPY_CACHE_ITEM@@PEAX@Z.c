/*
 * XREFs of ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z @ 0x1802005F0
 * Callers:
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1801E3AEC (-AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1801EB444 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyItemCachedData::s_DataDestroy(_QWORD **p, void *pData)
{
  (*(void (__fastcall **)(_QWORD))(**p + 16LL))(*p);
  if ( pData )
    (*(void (__fastcall **)(_QWORD *))(*p[1] + 16LL))(p[1]);
  return 1LL;
}
