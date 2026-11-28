/*
 * XREFs of ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x1800C5A4C
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000C230 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000CD30 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x180043DB0 (-GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18011FD30 (-EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801BB9E0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180207838 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x18053E5B0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
