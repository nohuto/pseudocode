/*
 * XREFs of ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18034F834
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800ED3F0 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_NextNamespaceExtension(CACLIShellFolder *this, unsigned __int16 *a2)
{
  unsigned int v2; // eax
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 161);
  v5 = 1;
  do
  {
    if ( v2 >= 0x27 )
      break;
    if ( *((_DWORD *)&c_rgVirtualNamespaces + 4 * v2 + 3) )
    {
      v5 = SHGetKnownFolderIDList(
             *((const KNOWNFOLDERID *const *)&c_rgVirtualNamespaces + 2 * v2),
             *((_DWORD *)&c_rgVirtualNamespaces + 4 * v2 + 2),
             0LL,
             &ppidl);
      if ( v5 >= 0 )
      {
        v5 = SHGetNameAndFlagsW(ppidl, 0x4001u, a2, 0x208u, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    v2 = ++*((_DWORD *)this + 161);
  }
  while ( v5 );
  return (unsigned int)v5;
}
