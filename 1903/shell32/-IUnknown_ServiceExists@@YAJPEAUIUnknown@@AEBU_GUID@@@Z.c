/*
 * XREFs of ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800AEFB8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800362F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800643CC (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x18029D490 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1802B9E14 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_ServiceExists(struct IUnknown *a1, const struct _GUID *a2)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = IUnknown_QueryService(a1, a2, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v2;
}
