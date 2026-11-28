/*
 * XREFs of ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x18010CC3C
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800F4EA8 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035D590 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18035E524 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetCommandFolder(struct IShellFolder **ppv)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *ppv = 0LL;
  v2 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
