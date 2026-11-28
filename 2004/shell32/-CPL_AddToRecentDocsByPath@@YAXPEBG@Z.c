/*
 * XREFs of ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x1802CBAF4
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802CD710 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBB5C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPL_AddToRecentDocsByPath(const unsigned __int16 *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHParseDisplayName(a1, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
}
