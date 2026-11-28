/*
 * XREFs of ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18031C8F0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FD2C0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::SetDirectory(CACLIShellFolder *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = CACLIShellFolder::Initialize((CACLIShellFolder *)((char *)this + 16), ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
