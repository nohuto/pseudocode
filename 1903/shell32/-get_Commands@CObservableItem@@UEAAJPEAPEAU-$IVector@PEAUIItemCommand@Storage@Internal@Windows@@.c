/*
 * XREFs of ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B0590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     GetCommandsForItem @ 0x180477E38 (GetCommandsForItem.c)
 */

__int64 __fastcall CObservableItem::get_Commands(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int CommandsForItem; // ebx
  struct IShellItem *v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v6);
  CommandsForItem = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IShellItem **))(*(_QWORD *)v3 + 72LL))(
                      v3,
                      &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v6);
  if ( CommandsForItem >= 0 )
    CommandsForItem = GetCommandsForItem(*(IUnknown **)(a1 + 64), v6);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v6);
  return (unsigned int)CommandsForItem;
}
