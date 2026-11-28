/*
 * XREFs of ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69CFB323
 * Callers:
 *     ?Compare@CISyncStatusCacheEntryComparer@@QBEHABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@0@Z @ 0x69CFB44E (-Compare@CISyncStatusCacheEntryComparer@@QBEHABV-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(_DWORD *this, CSafeServiceSite **a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, CSafeServiceSite **))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
