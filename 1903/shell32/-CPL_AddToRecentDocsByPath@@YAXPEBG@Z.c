/*
 * XREFs of ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x18029C534
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x18029E060 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029C59C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
